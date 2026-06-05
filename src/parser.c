#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 98
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 66
#define ALIAS_COUNT 0
#define TOKEN_COUNT 34
#define EXTERNAL_TOKEN_COUNT 2
#define FIELD_COUNT 0
#define MAX_ALIAS_SEQUENCE_LENGTH 5
#define PRODUCTION_ID_COUNT 1

enum ts_symbol_identifiers {
  sym__word = 1,
  sym__loose_text = 2,
  anon_sym_LT_BANG_DASH_DASH = 3,
  anon_sym_DASH_DASH_GT = 4,
  sym__comment_text = 5,
  anon_sym_LT = 6,
  anon_sym_GT = 7,
  anon_sym_LT_SLASH = 8,
  anon_sym_template = 9,
  anon_sym_script = 10,
  anon_sym_style = 11,
  anon_sym_SLASH_GT = 12,
  sym_tag_name = 13,
  anon_sym_EQ = 14,
  sym_directive_name = 15,
  anon_sym_COLON = 16,
  anon_sym_AT = 17,
  aux_sym_shorthand_on_attribute_token1 = 18,
  sym_attribute_name = 19,
  anon_sym_DQUOTE = 20,
  aux_sym_quoted_attribute_value_token1 = 21,
  anon_sym_SQUOTE = 22,
  aux_sym_quoted_attribute_value_token2 = 23,
  sym_unquoted_attribute_value = 24,
  anon_sym_LBRACE_LBRACE = 25,
  anon_sym_RBRACE_RBRACE = 26,
  sym__expr_text_double_brace = 27,
  anon_sym_LBRACE_EQ = 28,
  anon_sym_EQ_RBRACE = 29,
  sym__expr_text_two_way = 30,
  sym_text = 31,
  sym_raw_script_text = 32,
  sym_raw_style_text = 33,
  sym_document = 34,
  sym__top_level = 35,
  sym_comment = 36,
  sym_template_block = 37,
  sym_template_start_tag = 38,
  sym_template_end_tag = 39,
  sym__kw_template = 40,
  sym_script_block = 41,
  sym_script_start_tag = 42,
  sym_script_end_tag = 43,
  sym__kw_script = 44,
  sym_style_block = 45,
  sym_style_start_tag = 46,
  sym_style_end_tag = 47,
  sym__kw_style = 48,
  sym__template_node = 49,
  sym_element = 50,
  sym_self_closing_element = 51,
  sym_start_tag = 52,
  sym_end_tag = 53,
  sym_attribute = 54,
  sym_directive_attribute = 55,
  sym_shorthand_bind_attribute = 56,
  sym_shorthand_on_attribute = 57,
  sym_normal_attribute = 58,
  sym__attribute_value = 59,
  sym_quoted_attribute_value = 60,
  sym_interpolation = 61,
  sym_two_way_binding = 62,
  aux_sym_document_repeat1 = 63,
  aux_sym_template_block_repeat1 = 64,
  aux_sym_template_start_tag_repeat1 = 65,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [sym__word] = "_word",
  [sym__loose_text] = "_loose_text",
  [anon_sym_LT_BANG_DASH_DASH] = "<!--",
  [anon_sym_DASH_DASH_GT] = "-->",
  [sym__comment_text] = "_comment_text",
  [anon_sym_LT] = "<",
  [anon_sym_GT] = ">",
  [anon_sym_LT_SLASH] = "</",
  [anon_sym_template] = "template",
  [anon_sym_script] = "script",
  [anon_sym_style] = "style",
  [anon_sym_SLASH_GT] = "/>",
  [sym_tag_name] = "tag_name",
  [anon_sym_EQ] = "=",
  [sym_directive_name] = "directive_name",
  [anon_sym_COLON] = "directive_marker",
  [anon_sym_AT] = "directive_marker",
  [aux_sym_shorthand_on_attribute_token1] = "shorthand_on_attribute_token1",
  [sym_attribute_name] = "attribute_name",
  [anon_sym_DQUOTE] = "\"",
  [aux_sym_quoted_attribute_value_token1] = "attribute_value",
  [anon_sym_SQUOTE] = "'",
  [aux_sym_quoted_attribute_value_token2] = "attribute_value",
  [sym_unquoted_attribute_value] = "unquoted_attribute_value",
  [anon_sym_LBRACE_LBRACE] = "{{",
  [anon_sym_RBRACE_RBRACE] = "}}",
  [sym__expr_text_double_brace] = "expression",
  [anon_sym_LBRACE_EQ] = "{=",
  [anon_sym_EQ_RBRACE] = "=}",
  [sym__expr_text_two_way] = "expression",
  [sym_text] = "text",
  [sym_raw_script_text] = "raw_script_text",
  [sym_raw_style_text] = "raw_style_text",
  [sym_document] = "document",
  [sym__top_level] = "_top_level",
  [sym_comment] = "comment",
  [sym_template_block] = "template_block",
  [sym_template_start_tag] = "template_start_tag",
  [sym_template_end_tag] = "template_end_tag",
  [sym__kw_template] = "tag_name",
  [sym_script_block] = "script_block",
  [sym_script_start_tag] = "script_start_tag",
  [sym_script_end_tag] = "script_end_tag",
  [sym__kw_script] = "tag_name",
  [sym_style_block] = "style_block",
  [sym_style_start_tag] = "style_start_tag",
  [sym_style_end_tag] = "style_end_tag",
  [sym__kw_style] = "tag_name",
  [sym__template_node] = "_template_node",
  [sym_element] = "element",
  [sym_self_closing_element] = "self_closing_element",
  [sym_start_tag] = "start_tag",
  [sym_end_tag] = "end_tag",
  [sym_attribute] = "attribute",
  [sym_directive_attribute] = "directive_attribute",
  [sym_shorthand_bind_attribute] = "shorthand_bind_attribute",
  [sym_shorthand_on_attribute] = "shorthand_on_attribute",
  [sym_normal_attribute] = "normal_attribute",
  [sym__attribute_value] = "_attribute_value",
  [sym_quoted_attribute_value] = "quoted_attribute_value",
  [sym_interpolation] = "interpolation",
  [sym_two_way_binding] = "two_way_binding",
  [aux_sym_document_repeat1] = "document_repeat1",
  [aux_sym_template_block_repeat1] = "template_block_repeat1",
  [aux_sym_template_start_tag_repeat1] = "template_start_tag_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [sym__word] = sym__word,
  [sym__loose_text] = sym__loose_text,
  [anon_sym_LT_BANG_DASH_DASH] = anon_sym_LT_BANG_DASH_DASH,
  [anon_sym_DASH_DASH_GT] = anon_sym_DASH_DASH_GT,
  [sym__comment_text] = sym__comment_text,
  [anon_sym_LT] = anon_sym_LT,
  [anon_sym_GT] = anon_sym_GT,
  [anon_sym_LT_SLASH] = anon_sym_LT_SLASH,
  [anon_sym_template] = anon_sym_template,
  [anon_sym_script] = anon_sym_script,
  [anon_sym_style] = anon_sym_style,
  [anon_sym_SLASH_GT] = anon_sym_SLASH_GT,
  [sym_tag_name] = sym_tag_name,
  [anon_sym_EQ] = anon_sym_EQ,
  [sym_directive_name] = sym_directive_name,
  [anon_sym_COLON] = anon_sym_COLON,
  [anon_sym_AT] = anon_sym_COLON,
  [aux_sym_shorthand_on_attribute_token1] = aux_sym_shorthand_on_attribute_token1,
  [sym_attribute_name] = sym_attribute_name,
  [anon_sym_DQUOTE] = anon_sym_DQUOTE,
  [aux_sym_quoted_attribute_value_token1] = aux_sym_quoted_attribute_value_token1,
  [anon_sym_SQUOTE] = anon_sym_SQUOTE,
  [aux_sym_quoted_attribute_value_token2] = aux_sym_quoted_attribute_value_token1,
  [sym_unquoted_attribute_value] = sym_unquoted_attribute_value,
  [anon_sym_LBRACE_LBRACE] = anon_sym_LBRACE_LBRACE,
  [anon_sym_RBRACE_RBRACE] = anon_sym_RBRACE_RBRACE,
  [sym__expr_text_double_brace] = sym__expr_text_double_brace,
  [anon_sym_LBRACE_EQ] = anon_sym_LBRACE_EQ,
  [anon_sym_EQ_RBRACE] = anon_sym_EQ_RBRACE,
  [sym__expr_text_two_way] = sym__expr_text_double_brace,
  [sym_text] = sym_text,
  [sym_raw_script_text] = sym_raw_script_text,
  [sym_raw_style_text] = sym_raw_style_text,
  [sym_document] = sym_document,
  [sym__top_level] = sym__top_level,
  [sym_comment] = sym_comment,
  [sym_template_block] = sym_template_block,
  [sym_template_start_tag] = sym_template_start_tag,
  [sym_template_end_tag] = sym_template_end_tag,
  [sym__kw_template] = sym_tag_name,
  [sym_script_block] = sym_script_block,
  [sym_script_start_tag] = sym_script_start_tag,
  [sym_script_end_tag] = sym_script_end_tag,
  [sym__kw_script] = sym_tag_name,
  [sym_style_block] = sym_style_block,
  [sym_style_start_tag] = sym_style_start_tag,
  [sym_style_end_tag] = sym_style_end_tag,
  [sym__kw_style] = sym_tag_name,
  [sym__template_node] = sym__template_node,
  [sym_element] = sym_element,
  [sym_self_closing_element] = sym_self_closing_element,
  [sym_start_tag] = sym_start_tag,
  [sym_end_tag] = sym_end_tag,
  [sym_attribute] = sym_attribute,
  [sym_directive_attribute] = sym_directive_attribute,
  [sym_shorthand_bind_attribute] = sym_shorthand_bind_attribute,
  [sym_shorthand_on_attribute] = sym_shorthand_on_attribute,
  [sym_normal_attribute] = sym_normal_attribute,
  [sym__attribute_value] = sym__attribute_value,
  [sym_quoted_attribute_value] = sym_quoted_attribute_value,
  [sym_interpolation] = sym_interpolation,
  [sym_two_way_binding] = sym_two_way_binding,
  [aux_sym_document_repeat1] = aux_sym_document_repeat1,
  [aux_sym_template_block_repeat1] = aux_sym_template_block_repeat1,
  [aux_sym_template_start_tag_repeat1] = aux_sym_template_start_tag_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [sym__word] = {
    .visible = false,
    .named = true,
  },
  [sym__loose_text] = {
    .visible = false,
    .named = true,
  },
  [anon_sym_LT_BANG_DASH_DASH] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DASH_DASH_GT] = {
    .visible = true,
    .named = false,
  },
  [sym__comment_text] = {
    .visible = false,
    .named = true,
  },
  [anon_sym_LT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_SLASH] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_template] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_script] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_style] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SLASH_GT] = {
    .visible = true,
    .named = false,
  },
  [sym_tag_name] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_EQ] = {
    .visible = true,
    .named = false,
  },
  [sym_directive_name] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_COLON] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_AT] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_shorthand_on_attribute_token1] = {
    .visible = false,
    .named = false,
  },
  [sym_attribute_name] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_DQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_quoted_attribute_value_token1] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_SQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_quoted_attribute_value_token2] = {
    .visible = true,
    .named = true,
  },
  [sym_unquoted_attribute_value] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_LBRACE_LBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACE_RBRACE] = {
    .visible = true,
    .named = false,
  },
  [sym__expr_text_double_brace] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_LBRACE_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_EQ_RBRACE] = {
    .visible = true,
    .named = false,
  },
  [sym__expr_text_two_way] = {
    .visible = true,
    .named = true,
  },
  [sym_text] = {
    .visible = true,
    .named = true,
  },
  [sym_raw_script_text] = {
    .visible = true,
    .named = true,
  },
  [sym_raw_style_text] = {
    .visible = true,
    .named = true,
  },
  [sym_document] = {
    .visible = true,
    .named = true,
  },
  [sym__top_level] = {
    .visible = false,
    .named = true,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [sym_template_block] = {
    .visible = true,
    .named = true,
  },
  [sym_template_start_tag] = {
    .visible = true,
    .named = true,
  },
  [sym_template_end_tag] = {
    .visible = true,
    .named = true,
  },
  [sym__kw_template] = {
    .visible = true,
    .named = true,
  },
  [sym_script_block] = {
    .visible = true,
    .named = true,
  },
  [sym_script_start_tag] = {
    .visible = true,
    .named = true,
  },
  [sym_script_end_tag] = {
    .visible = true,
    .named = true,
  },
  [sym__kw_script] = {
    .visible = true,
    .named = true,
  },
  [sym_style_block] = {
    .visible = true,
    .named = true,
  },
  [sym_style_start_tag] = {
    .visible = true,
    .named = true,
  },
  [sym_style_end_tag] = {
    .visible = true,
    .named = true,
  },
  [sym__kw_style] = {
    .visible = true,
    .named = true,
  },
  [sym__template_node] = {
    .visible = false,
    .named = true,
  },
  [sym_element] = {
    .visible = true,
    .named = true,
  },
  [sym_self_closing_element] = {
    .visible = true,
    .named = true,
  },
  [sym_start_tag] = {
    .visible = true,
    .named = true,
  },
  [sym_end_tag] = {
    .visible = true,
    .named = true,
  },
  [sym_attribute] = {
    .visible = true,
    .named = true,
  },
  [sym_directive_attribute] = {
    .visible = true,
    .named = true,
  },
  [sym_shorthand_bind_attribute] = {
    .visible = true,
    .named = true,
  },
  [sym_shorthand_on_attribute] = {
    .visible = true,
    .named = true,
  },
  [sym_normal_attribute] = {
    .visible = true,
    .named = true,
  },
  [sym__attribute_value] = {
    .visible = false,
    .named = true,
  },
  [sym_quoted_attribute_value] = {
    .visible = true,
    .named = true,
  },
  [sym_interpolation] = {
    .visible = true,
    .named = true,
  },
  [sym_two_way_binding] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_document_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_template_block_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_template_start_tag_repeat1] = {
    .visible = false,
    .named = false,
  },
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
};

static const uint16_t ts_non_terminal_alias_map[] = {
  0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
  [0] = 0,
  [1] = 1,
  [2] = 2,
  [3] = 3,
  [4] = 4,
  [5] = 5,
  [6] = 6,
  [7] = 7,
  [8] = 8,
  [9] = 9,
  [10] = 10,
  [11] = 11,
  [12] = 12,
  [13] = 13,
  [14] = 14,
  [15] = 15,
  [16] = 16,
  [17] = 17,
  [18] = 18,
  [19] = 19,
  [20] = 20,
  [21] = 21,
  [22] = 22,
  [23] = 23,
  [24] = 24,
  [25] = 25,
  [26] = 26,
  [27] = 27,
  [28] = 28,
  [29] = 29,
  [30] = 30,
  [31] = 31,
  [32] = 32,
  [33] = 33,
  [34] = 34,
  [35] = 35,
  [36] = 36,
  [37] = 37,
  [38] = 38,
  [39] = 39,
  [40] = 40,
  [41] = 41,
  [42] = 42,
  [43] = 43,
  [44] = 44,
  [45] = 45,
  [46] = 46,
  [47] = 47,
  [48] = 48,
  [49] = 49,
  [50] = 50,
  [51] = 51,
  [52] = 52,
  [53] = 53,
  [54] = 54,
  [55] = 55,
  [56] = 56,
  [57] = 57,
  [58] = 58,
  [59] = 59,
  [60] = 60,
  [61] = 61,
  [62] = 62,
  [63] = 63,
  [64] = 64,
  [65] = 65,
  [66] = 66,
  [67] = 67,
  [68] = 68,
  [69] = 69,
  [70] = 70,
  [71] = 71,
  [72] = 72,
  [73] = 73,
  [74] = 74,
  [75] = 75,
  [76] = 76,
  [77] = 77,
  [78] = 78,
  [79] = 79,
  [80] = 80,
  [81] = 81,
  [82] = 82,
  [83] = 83,
  [84] = 84,
  [85] = 85,
  [86] = 86,
  [87] = 87,
  [88] = 88,
  [89] = 89,
  [90] = 90,
  [91] = 91,
  [92] = 92,
  [93] = 93,
  [94] = 94,
  [95] = 95,
  [96] = 96,
  [97] = 97,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(31);
      ADVANCE_MAP(
        '"', 59,
        '\'', 65,
        '-', 10,
        '.', 25,
        '/', 20,
        ':', 52,
        '<', 42,
        '=', 47,
        '>', 43,
        '@', 53,
        's', 87,
        '{', 19,
        '}', 23,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 1:
      if (lookahead == '!') ADVANCE(11);
      END_STATE();
    case 2:
      if (lookahead == '"') ADVANCE(59);
      if (lookahead == '\'') ADVANCE(65);
      if (lookahead == '<') ADVANCE(1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(2);
      if (lookahead != 0 &&
          (lookahead < '<' || '>' < lookahead) &&
          lookahead != '`') ADVANCE(71);
      END_STATE();
    case 3:
      if (lookahead == '"') ADVANCE(59);
      if (lookahead == '<') ADVANCE(60);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(63);
      if (lookahead != 0) ADVANCE(64);
      END_STATE();
    case 4:
      if (lookahead == '\'') ADVANCE(65);
      if (lookahead == '<') ADVANCE(66);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(69);
      if (lookahead != 0) ADVANCE(70);
      END_STATE();
    case 5:
      if (lookahead == '-') ADVANCE(33);
      END_STATE();
    case 6:
      if (lookahead == '-') ADVANCE(33);
      if (lookahead != 0) ADVANCE(39);
      END_STATE();
    case 7:
      if (lookahead == '-') ADVANCE(8);
      if (lookahead == '<') ADVANCE(37);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(38);
      if (lookahead != 0) ADVANCE(39);
      END_STATE();
    case 8:
      if (lookahead == '-') ADVANCE(22);
      if (lookahead != 0) ADVANCE(39);
      END_STATE();
    case 9:
      if (lookahead == '-') ADVANCE(27);
      if (lookahead != 0) ADVANCE(39);
      END_STATE();
    case 10:
      if (lookahead == '-') ADVANCE(21);
      END_STATE();
    case 11:
      if (lookahead == '-') ADVANCE(5);
      END_STATE();
    case 12:
      if (lookahead == '/') ADVANCE(20);
      if (lookahead == ':') ADVANCE(52);
      if (lookahead == '<') ADVANCE(1);
      if (lookahead == '=') ADVANCE(47);
      if (lookahead == '>') ADVANCE(43);
      if (lookahead == '@') ADVANCE(53);
      if (lookahead == 's') ADVANCE(55);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(12);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(58);
      END_STATE();
    case 13:
      if (lookahead == '<') ADVANCE(42);
      if (lookahead == '{') ADVANCE(19);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(13);
      if (lookahead != 0) ADVANCE(86);
      END_STATE();
    case 14:
      if (lookahead == '<') ADVANCE(1);
      if (lookahead == '=') ADVANCE(24);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(14);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 15:
      if (lookahead == '<') ADVANCE(1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(15);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(58);
      END_STATE();
    case 16:
      if (lookahead == '<') ADVANCE(1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(16);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(46);
      END_STATE();
    case 17:
      if (lookahead == '<') ADVANCE(74);
      if (lookahead == '}') ADVANCE(28);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(77);
      if (lookahead != 0) ADVANCE(78);
      END_STATE();
    case 18:
      if (lookahead == '<') ADVANCE(81);
      if (lookahead == '=') ADVANCE(29);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(84);
      if (lookahead != 0) ADVANCE(85);
      END_STATE();
    case 19:
      if (lookahead == '=') ADVANCE(79);
      if (lookahead == '{') ADVANCE(72);
      END_STATE();
    case 20:
      if (lookahead == '>') ADVANCE(45);
      END_STATE();
    case 21:
      if (lookahead == '>') ADVANCE(36);
      END_STATE();
    case 22:
      if (lookahead == '>') ADVANCE(36);
      if (lookahead != 0) ADVANCE(39);
      END_STATE();
    case 23:
      if (lookahead == '}') ADVANCE(73);
      END_STATE();
    case 24:
      if (lookahead == '}') ADVANCE(80);
      END_STATE();
    case 25:
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(54);
      END_STATE();
    case 26:
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(51);
      END_STATE();
    case 27:
      if (lookahead != 0 &&
          lookahead != '>') ADVANCE(39);
      END_STATE();
    case 28:
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(78);
      END_STATE();
    case 29:
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(85);
      END_STATE();
    case 30:
      if (eof) ADVANCE(31);
      if (lookahead == '<') ADVANCE(41);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(30);
      if (lookahead != 0) ADVANCE(32);
      END_STATE();
    case 31:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 32:
      ACCEPT_TOKEN(sym__loose_text);
      if (lookahead != 0 &&
          lookahead != '<') ADVANCE(32);
      END_STATE();
    case 33:
      ACCEPT_TOKEN(anon_sym_LT_BANG_DASH_DASH);
      END_STATE();
    case 34:
      ACCEPT_TOKEN(anon_sym_LT_BANG_DASH_DASH);
      if (lookahead != 0 &&
          lookahead != '"') ADVANCE(64);
      END_STATE();
    case 35:
      ACCEPT_TOKEN(anon_sym_LT_BANG_DASH_DASH);
      if (lookahead != 0 &&
          lookahead != '\'') ADVANCE(70);
      END_STATE();
    case 36:
      ACCEPT_TOKEN(anon_sym_DASH_DASH_GT);
      END_STATE();
    case 37:
      ACCEPT_TOKEN(sym__comment_text);
      if (lookahead == '!') ADVANCE(40);
      if (lookahead == '-') ADVANCE(9);
      if (lookahead != 0) ADVANCE(39);
      END_STATE();
    case 38:
      ACCEPT_TOKEN(sym__comment_text);
      if (lookahead == '-') ADVANCE(8);
      if (lookahead == '<') ADVANCE(37);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(38);
      if (lookahead != 0) ADVANCE(39);
      END_STATE();
    case 39:
      ACCEPT_TOKEN(sym__comment_text);
      if (lookahead == '-') ADVANCE(9);
      if (lookahead != 0) ADVANCE(39);
      END_STATE();
    case 40:
      ACCEPT_TOKEN(sym__comment_text);
      if (lookahead == '-') ADVANCE(6);
      if (lookahead != 0) ADVANCE(39);
      END_STATE();
    case 41:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '!') ADVANCE(11);
      END_STATE();
    case 42:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '!') ADVANCE(11);
      if (lookahead == '/') ADVANCE(44);
      END_STATE();
    case 43:
      ACCEPT_TOKEN(anon_sym_GT);
      END_STATE();
    case 44:
      ACCEPT_TOKEN(anon_sym_LT_SLASH);
      END_STATE();
    case 45:
      ACCEPT_TOKEN(anon_sym_SLASH_GT);
      END_STATE();
    case 46:
      ACCEPT_TOKEN(sym_tag_name);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(46);
      END_STATE();
    case 47:
      ACCEPT_TOKEN(anon_sym_EQ);
      END_STATE();
    case 48:
      ACCEPT_TOKEN(sym_directive_name);
      if (lookahead == '.') ADVANCE(56);
      if (lookahead == ':') ADVANCE(58);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(48);
      END_STATE();
    case 49:
      ACCEPT_TOKEN(sym_directive_name);
      if (lookahead == '.') ADVANCE(56);
      if (lookahead == ':') ADVANCE(56);
      if (lookahead == '_') ADVANCE(58);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(49);
      END_STATE();
    case 50:
      ACCEPT_TOKEN(sym_directive_name);
      if (lookahead == '.') ADVANCE(26);
      if (lookahead == ':') ADVANCE(26);
      if (lookahead == '_') ADVANCE(89);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(50);
      END_STATE();
    case 51:
      ACCEPT_TOKEN(sym_directive_name);
      if (lookahead == '.') ADVANCE(26);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(51);
      END_STATE();
    case 52:
      ACCEPT_TOKEN(anon_sym_COLON);
      END_STATE();
    case 53:
      ACCEPT_TOKEN(anon_sym_AT);
      END_STATE();
    case 54:
      ACCEPT_TOKEN(aux_sym_shorthand_on_attribute_token1);
      if (lookahead == '.') ADVANCE(25);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(54);
      END_STATE();
    case 55:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == '-') ADVANCE(57);
      if (lookahead == '.' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(58);
      END_STATE();
    case 56:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= ':')) ADVANCE(58);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(48);
      END_STATE();
    case 57:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= ':') ||
          lookahead == '_') ADVANCE(58);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(49);
      END_STATE();
    case 58:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(58);
      END_STATE();
    case 59:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      END_STATE();
    case 60:
      ACCEPT_TOKEN(aux_sym_quoted_attribute_value_token1);
      if (lookahead == '!') ADVANCE(62);
      if (lookahead != 0 &&
          lookahead != '!' &&
          lookahead != '"') ADVANCE(64);
      END_STATE();
    case 61:
      ACCEPT_TOKEN(aux_sym_quoted_attribute_value_token1);
      if (lookahead == '-') ADVANCE(34);
      if (lookahead != 0 &&
          lookahead != '"') ADVANCE(64);
      END_STATE();
    case 62:
      ACCEPT_TOKEN(aux_sym_quoted_attribute_value_token1);
      if (lookahead == '-') ADVANCE(61);
      if (lookahead != 0 &&
          lookahead != '"') ADVANCE(64);
      END_STATE();
    case 63:
      ACCEPT_TOKEN(aux_sym_quoted_attribute_value_token1);
      if (lookahead == '<') ADVANCE(60);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(63);
      if (lookahead != 0 &&
          lookahead != '"') ADVANCE(64);
      END_STATE();
    case 64:
      ACCEPT_TOKEN(aux_sym_quoted_attribute_value_token1);
      if (lookahead != 0 &&
          lookahead != '"') ADVANCE(64);
      END_STATE();
    case 65:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      END_STATE();
    case 66:
      ACCEPT_TOKEN(aux_sym_quoted_attribute_value_token2);
      if (lookahead == '!') ADVANCE(68);
      if (lookahead != 0 &&
          lookahead != '\'') ADVANCE(70);
      END_STATE();
    case 67:
      ACCEPT_TOKEN(aux_sym_quoted_attribute_value_token2);
      if (lookahead == '-') ADVANCE(35);
      if (lookahead != 0 &&
          lookahead != '\'') ADVANCE(70);
      END_STATE();
    case 68:
      ACCEPT_TOKEN(aux_sym_quoted_attribute_value_token2);
      if (lookahead == '-') ADVANCE(67);
      if (lookahead != 0 &&
          lookahead != '\'') ADVANCE(70);
      END_STATE();
    case 69:
      ACCEPT_TOKEN(aux_sym_quoted_attribute_value_token2);
      if (lookahead == '<') ADVANCE(66);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(69);
      if (lookahead != 0 &&
          lookahead != '\'') ADVANCE(70);
      END_STATE();
    case 70:
      ACCEPT_TOKEN(aux_sym_quoted_attribute_value_token2);
      if (lookahead != 0 &&
          lookahead != '\'') ADVANCE(70);
      END_STATE();
    case 71:
      ACCEPT_TOKEN(sym_unquoted_attribute_value);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '\'' &&
          (lookahead < '<' || '>' < lookahead) &&
          lookahead != '`') ADVANCE(71);
      END_STATE();
    case 72:
      ACCEPT_TOKEN(anon_sym_LBRACE_LBRACE);
      END_STATE();
    case 73:
      ACCEPT_TOKEN(anon_sym_RBRACE_RBRACE);
      END_STATE();
    case 74:
      ACCEPT_TOKEN(sym__expr_text_double_brace);
      if (lookahead == '!') ADVANCE(76);
      if (lookahead == '}') ADVANCE(28);
      if (lookahead != 0) ADVANCE(78);
      END_STATE();
    case 75:
      ACCEPT_TOKEN(sym__expr_text_double_brace);
      if (lookahead == '-') ADVANCE(33);
      if (lookahead == '}') ADVANCE(28);
      if (lookahead != 0) ADVANCE(78);
      END_STATE();
    case 76:
      ACCEPT_TOKEN(sym__expr_text_double_brace);
      if (lookahead == '-') ADVANCE(75);
      if (lookahead == '}') ADVANCE(28);
      if (lookahead != 0) ADVANCE(78);
      END_STATE();
    case 77:
      ACCEPT_TOKEN(sym__expr_text_double_brace);
      if (lookahead == '<') ADVANCE(74);
      if (lookahead == '}') ADVANCE(28);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(77);
      if (lookahead != 0) ADVANCE(78);
      END_STATE();
    case 78:
      ACCEPT_TOKEN(sym__expr_text_double_brace);
      if (lookahead == '}') ADVANCE(28);
      if (lookahead != 0) ADVANCE(78);
      END_STATE();
    case 79:
      ACCEPT_TOKEN(anon_sym_LBRACE_EQ);
      END_STATE();
    case 80:
      ACCEPT_TOKEN(anon_sym_EQ_RBRACE);
      END_STATE();
    case 81:
      ACCEPT_TOKEN(sym__expr_text_two_way);
      if (lookahead == '!') ADVANCE(83);
      if (lookahead == '=') ADVANCE(29);
      if (lookahead != 0) ADVANCE(85);
      END_STATE();
    case 82:
      ACCEPT_TOKEN(sym__expr_text_two_way);
      if (lookahead == '-') ADVANCE(33);
      if (lookahead == '=') ADVANCE(29);
      if (lookahead != 0) ADVANCE(85);
      END_STATE();
    case 83:
      ACCEPT_TOKEN(sym__expr_text_two_way);
      if (lookahead == '-') ADVANCE(82);
      if (lookahead == '=') ADVANCE(29);
      if (lookahead != 0) ADVANCE(85);
      END_STATE();
    case 84:
      ACCEPT_TOKEN(sym__expr_text_two_way);
      if (lookahead == '<') ADVANCE(81);
      if (lookahead == '=') ADVANCE(29);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(84);
      if (lookahead != 0) ADVANCE(85);
      END_STATE();
    case 85:
      ACCEPT_TOKEN(sym__expr_text_two_way);
      if (lookahead == '=') ADVANCE(29);
      if (lookahead != 0) ADVANCE(85);
      END_STATE();
    case 86:
      ACCEPT_TOKEN(sym_text);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '{') ADVANCE(86);
      END_STATE();
    case 87:
      ACCEPT_TOKEN(sym__word);
      if (lookahead == '-') ADVANCE(88);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    case 88:
      ACCEPT_TOKEN(sym__word);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          lookahead == '_') ADVANCE(89);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(50);
      END_STATE();
    case 89:
      ACCEPT_TOKEN(sym__word);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(89);
      END_STATE();
    default:
      return false;
  }
}

static bool ts_lex_keywords(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (lookahead == 's') ADVANCE(1);
      if (lookahead == 't') ADVANCE(2);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0);
      END_STATE();
    case 1:
      if (lookahead == 'c') ADVANCE(3);
      if (lookahead == 't') ADVANCE(4);
      END_STATE();
    case 2:
      if (lookahead == 'e') ADVANCE(5);
      END_STATE();
    case 3:
      if (lookahead == 'r') ADVANCE(6);
      END_STATE();
    case 4:
      if (lookahead == 'y') ADVANCE(7);
      END_STATE();
    case 5:
      if (lookahead == 'm') ADVANCE(8);
      END_STATE();
    case 6:
      if (lookahead == 'i') ADVANCE(9);
      END_STATE();
    case 7:
      if (lookahead == 'l') ADVANCE(10);
      END_STATE();
    case 8:
      if (lookahead == 'p') ADVANCE(11);
      END_STATE();
    case 9:
      if (lookahead == 'p') ADVANCE(12);
      END_STATE();
    case 10:
      if (lookahead == 'e') ADVANCE(13);
      END_STATE();
    case 11:
      if (lookahead == 'l') ADVANCE(14);
      END_STATE();
    case 12:
      if (lookahead == 't') ADVANCE(15);
      END_STATE();
    case 13:
      ACCEPT_TOKEN(anon_sym_style);
      END_STATE();
    case 14:
      if (lookahead == 'a') ADVANCE(16);
      END_STATE();
    case 15:
      ACCEPT_TOKEN(anon_sym_script);
      END_STATE();
    case 16:
      if (lookahead == 't') ADVANCE(17);
      END_STATE();
    case 17:
      if (lookahead == 'e') ADVANCE(18);
      END_STATE();
    case 18:
      ACCEPT_TOKEN(anon_sym_template);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0, .external_lex_state = 1},
  [1] = {.lex_state = 30},
  [2] = {.lex_state = 13},
  [3] = {.lex_state = 13},
  [4] = {.lex_state = 13},
  [5] = {.lex_state = 13},
  [6] = {.lex_state = 12},
  [7] = {.lex_state = 13},
  [8] = {.lex_state = 12},
  [9] = {.lex_state = 12},
  [10] = {.lex_state = 12},
  [11] = {.lex_state = 12},
  [12] = {.lex_state = 30},
  [13] = {.lex_state = 30},
  [14] = {.lex_state = 12},
  [15] = {.lex_state = 12},
  [16] = {.lex_state = 12},
  [17] = {.lex_state = 12},
  [18] = {.lex_state = 12},
  [19] = {.lex_state = 12},
  [20] = {.lex_state = 14},
  [21] = {.lex_state = 12},
  [22] = {.lex_state = 12},
  [23] = {.lex_state = 12},
  [24] = {.lex_state = 12},
  [25] = {.lex_state = 12},
  [26] = {.lex_state = 12},
  [27] = {.lex_state = 12},
  [28] = {.lex_state = 12},
  [29] = {.lex_state = 12},
  [30] = {.lex_state = 12},
  [31] = {.lex_state = 2},
  [32] = {.lex_state = 13},
  [33] = {.lex_state = 12},
  [34] = {.lex_state = 12},
  [35] = {.lex_state = 12},
  [36] = {.lex_state = 13},
  [37] = {.lex_state = 2},
  [38] = {.lex_state = 2},
  [39] = {.lex_state = 13},
  [40] = {.lex_state = 13},
  [41] = {.lex_state = 13},
  [42] = {.lex_state = 13},
  [43] = {.lex_state = 13},
  [44] = {.lex_state = 13},
  [45] = {.lex_state = 13},
  [46] = {.lex_state = 2},
  [47] = {.lex_state = 13},
  [48] = {.lex_state = 13},
  [49] = {.lex_state = 13},
  [50] = {.lex_state = 13},
  [51] = {.lex_state = 2},
  [52] = {.lex_state = 30},
  [53] = {.lex_state = 30},
  [54] = {.lex_state = 30},
  [55] = {.lex_state = 30},
  [56] = {.lex_state = 30},
  [57] = {.lex_state = 30},
  [58] = {.lex_state = 0, .external_lex_state = 2},
  [59] = {.lex_state = 30},
  [60] = {.lex_state = 30},
  [61] = {.lex_state = 30},
  [62] = {.lex_state = 0, .external_lex_state = 3},
  [63] = {.lex_state = 30},
  [64] = {.lex_state = 30},
  [65] = {.lex_state = 0, .external_lex_state = 3},
  [66] = {.lex_state = 0, .external_lex_state = 2},
  [67] = {.lex_state = 14},
  [68] = {.lex_state = 3},
  [69] = {.lex_state = 4},
  [70] = {.lex_state = 14},
  [71] = {.lex_state = 7},
  [72] = {.lex_state = 0},
  [73] = {.lex_state = 0, .external_lex_state = 2},
  [74] = {.lex_state = 0},
  [75] = {.lex_state = 14},
  [76] = {.lex_state = 0, .external_lex_state = 3},
  [77] = {.lex_state = 0},
  [78] = {.lex_state = 17},
  [79] = {.lex_state = 15},
  [80] = {.lex_state = 15},
  [81] = {.lex_state = 18},
  [82] = {.lex_state = 0},
  [83] = {.lex_state = 0},
  [84] = {.lex_state = 14},
  [85] = {.lex_state = 0},
  [86] = {.lex_state = 16},
  [87] = {.lex_state = 0},
  [88] = {.lex_state = 16},
  [89] = {.lex_state = 0},
  [90] = {.lex_state = 0},
  [91] = {.lex_state = 0},
  [92] = {.lex_state = 0},
  [93] = {.lex_state = 0},
  [94] = {.lex_state = 0},
  [95] = {.lex_state = 0},
  [96] = {(TSStateId)(-1)},
  [97] = {(TSStateId)(-1)},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [sym_comment] = STATE(0),
    [ts_builtin_sym_end] = ACTIONS(1),
    [sym__word] = ACTIONS(1),
    [anon_sym_LT_BANG_DASH_DASH] = ACTIONS(3),
    [anon_sym_DASH_DASH_GT] = ACTIONS(1),
    [anon_sym_LT] = ACTIONS(1),
    [anon_sym_GT] = ACTIONS(1),
    [anon_sym_LT_SLASH] = ACTIONS(1),
    [anon_sym_template] = ACTIONS(1),
    [anon_sym_script] = ACTIONS(1),
    [anon_sym_style] = ACTIONS(1),
    [anon_sym_SLASH_GT] = ACTIONS(1),
    [anon_sym_EQ] = ACTIONS(1),
    [sym_directive_name] = ACTIONS(1),
    [anon_sym_COLON] = ACTIONS(1),
    [anon_sym_AT] = ACTIONS(1),
    [aux_sym_shorthand_on_attribute_token1] = ACTIONS(1),
    [anon_sym_DQUOTE] = ACTIONS(1),
    [anon_sym_SQUOTE] = ACTIONS(1),
    [anon_sym_LBRACE_LBRACE] = ACTIONS(1),
    [anon_sym_RBRACE_RBRACE] = ACTIONS(1),
    [anon_sym_LBRACE_EQ] = ACTIONS(1),
    [sym_raw_script_text] = ACTIONS(1),
    [sym_raw_style_text] = ACTIONS(1),
  },
  [1] = {
    [sym_document] = STATE(95),
    [sym__top_level] = STATE(60),
    [sym_comment] = STATE(1),
    [sym_template_block] = STATE(59),
    [sym_template_start_tag] = STATE(3),
    [sym_script_block] = STATE(59),
    [sym_script_start_tag] = STATE(58),
    [sym_style_block] = STATE(59),
    [sym_style_start_tag] = STATE(62),
    [aux_sym_document_repeat1] = STATE(13),
    [ts_builtin_sym_end] = ACTIONS(5),
    [sym__loose_text] = ACTIONS(7),
    [anon_sym_LT_BANG_DASH_DASH] = ACTIONS(3),
    [anon_sym_LT] = ACTIONS(9),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 12,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(11), 1,
      anon_sym_LT,
    ACTIONS(13), 1,
      anon_sym_LT_SLASH,
    ACTIONS(15), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(17), 1,
      anon_sym_LBRACE_EQ,
    ACTIONS(19), 1,
      sym_text,
    STATE(2), 1,
      sym_comment,
    STATE(4), 1,
      sym_start_tag,
    STATE(7), 1,
      aux_sym_template_block_repeat1,
    STATE(47), 1,
      sym__template_node,
    STATE(61), 1,
      sym_template_end_tag,
    STATE(45), 4,
      sym_element,
      sym_self_closing_element,
      sym_interpolation,
      sym_two_way_binding,
  [40] = 12,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(11), 1,
      anon_sym_LT,
    ACTIONS(13), 1,
      anon_sym_LT_SLASH,
    ACTIONS(15), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(17), 1,
      anon_sym_LBRACE_EQ,
    ACTIONS(19), 1,
      sym_text,
    STATE(2), 1,
      aux_sym_template_block_repeat1,
    STATE(3), 1,
      sym_comment,
    STATE(4), 1,
      sym_start_tag,
    STATE(47), 1,
      sym__template_node,
    STATE(55), 1,
      sym_template_end_tag,
    STATE(45), 4,
      sym_element,
      sym_self_closing_element,
      sym_interpolation,
      sym_two_way_binding,
  [80] = 11,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(11), 1,
      anon_sym_LT,
    ACTIONS(15), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(17), 1,
      anon_sym_LBRACE_EQ,
    ACTIONS(19), 1,
      sym_text,
    ACTIONS(21), 1,
      anon_sym_LT_SLASH,
    STATE(5), 1,
      aux_sym_template_block_repeat1,
    STATE(36), 1,
      sym_end_tag,
    STATE(47), 1,
      sym__template_node,
    STATE(4), 2,
      sym_comment,
      sym_start_tag,
    STATE(45), 4,
      sym_element,
      sym_self_closing_element,
      sym_interpolation,
      sym_two_way_binding,
  [118] = 12,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(11), 1,
      anon_sym_LT,
    ACTIONS(15), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(17), 1,
      anon_sym_LBRACE_EQ,
    ACTIONS(19), 1,
      sym_text,
    ACTIONS(21), 1,
      anon_sym_LT_SLASH,
    STATE(4), 1,
      sym_start_tag,
    STATE(5), 1,
      sym_comment,
    STATE(7), 1,
      aux_sym_template_block_repeat1,
    STATE(44), 1,
      sym_end_tag,
    STATE(47), 1,
      sym__template_node,
    STATE(45), 4,
      sym_element,
      sym_self_closing_element,
      sym_interpolation,
      sym_two_way_binding,
  [158] = 11,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(23), 1,
      anon_sym_GT,
    ACTIONS(25), 1,
      anon_sym_SLASH_GT,
    ACTIONS(27), 1,
      sym_directive_name,
    ACTIONS(29), 1,
      anon_sym_COLON,
    ACTIONS(31), 1,
      anon_sym_AT,
    ACTIONS(33), 1,
      sym_attribute_name,
    STATE(6), 1,
      sym_comment,
    STATE(9), 1,
      aux_sym_template_start_tag_repeat1,
    STATE(21), 1,
      sym_attribute,
    STATE(22), 4,
      sym_directive_attribute,
      sym_shorthand_bind_attribute,
      sym_shorthand_on_attribute,
      sym_normal_attribute,
  [195] = 10,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(35), 1,
      anon_sym_LT,
    ACTIONS(38), 1,
      anon_sym_LT_SLASH,
    ACTIONS(40), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(43), 1,
      anon_sym_LBRACE_EQ,
    ACTIONS(46), 1,
      sym_text,
    STATE(4), 1,
      sym_start_tag,
    STATE(47), 1,
      sym__template_node,
    STATE(7), 2,
      sym_comment,
      aux_sym_template_block_repeat1,
    STATE(45), 4,
      sym_element,
      sym_self_closing_element,
      sym_interpolation,
      sym_two_way_binding,
  [230] = 11,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(27), 1,
      sym_directive_name,
    ACTIONS(29), 1,
      anon_sym_COLON,
    ACTIONS(31), 1,
      anon_sym_AT,
    ACTIONS(33), 1,
      sym_attribute_name,
    ACTIONS(49), 1,
      anon_sym_GT,
    ACTIONS(51), 1,
      anon_sym_SLASH_GT,
    STATE(6), 1,
      aux_sym_template_start_tag_repeat1,
    STATE(8), 1,
      sym_comment,
    STATE(21), 1,
      sym_attribute,
    STATE(22), 4,
      sym_directive_attribute,
      sym_shorthand_bind_attribute,
      sym_shorthand_on_attribute,
      sym_normal_attribute,
  [267] = 9,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(55), 1,
      sym_directive_name,
    ACTIONS(58), 1,
      anon_sym_COLON,
    ACTIONS(61), 1,
      anon_sym_AT,
    ACTIONS(64), 1,
      sym_attribute_name,
    STATE(21), 1,
      sym_attribute,
    ACTIONS(53), 2,
      anon_sym_GT,
      anon_sym_SLASH_GT,
    STATE(9), 2,
      sym_comment,
      aux_sym_template_start_tag_repeat1,
    STATE(22), 4,
      sym_directive_attribute,
      sym_shorthand_bind_attribute,
      sym_shorthand_on_attribute,
      sym_normal_attribute,
  [300] = 10,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(27), 1,
      sym_directive_name,
    ACTIONS(29), 1,
      anon_sym_COLON,
    ACTIONS(31), 1,
      anon_sym_AT,
    ACTIONS(33), 1,
      sym_attribute_name,
    ACTIONS(67), 1,
      anon_sym_GT,
    STATE(10), 1,
      sym_comment,
    STATE(15), 1,
      aux_sym_template_start_tag_repeat1,
    STATE(21), 1,
      sym_attribute,
    STATE(22), 4,
      sym_directive_attribute,
      sym_shorthand_bind_attribute,
      sym_shorthand_on_attribute,
      sym_normal_attribute,
  [334] = 10,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(27), 1,
      sym_directive_name,
    ACTIONS(29), 1,
      anon_sym_COLON,
    ACTIONS(31), 1,
      anon_sym_AT,
    ACTIONS(33), 1,
      sym_attribute_name,
    ACTIONS(69), 1,
      anon_sym_GT,
    STATE(11), 1,
      sym_comment,
    STATE(17), 1,
      aux_sym_template_start_tag_repeat1,
    STATE(21), 1,
      sym_attribute,
    STATE(22), 4,
      sym_directive_attribute,
      sym_shorthand_bind_attribute,
      sym_shorthand_on_attribute,
      sym_normal_attribute,
  [368] = 10,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(71), 1,
      ts_builtin_sym_end,
    ACTIONS(73), 1,
      sym__loose_text,
    ACTIONS(76), 1,
      anon_sym_LT,
    STATE(3), 1,
      sym_template_start_tag,
    STATE(58), 1,
      sym_script_start_tag,
    STATE(60), 1,
      sym__top_level,
    STATE(62), 1,
      sym_style_start_tag,
    STATE(12), 2,
      sym_comment,
      aux_sym_document_repeat1,
    STATE(59), 3,
      sym_template_block,
      sym_script_block,
      sym_style_block,
  [402] = 11,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(7), 1,
      sym__loose_text,
    ACTIONS(9), 1,
      anon_sym_LT,
    ACTIONS(79), 1,
      ts_builtin_sym_end,
    STATE(3), 1,
      sym_template_start_tag,
    STATE(12), 1,
      aux_sym_document_repeat1,
    STATE(13), 1,
      sym_comment,
    STATE(58), 1,
      sym_script_start_tag,
    STATE(60), 1,
      sym__top_level,
    STATE(62), 1,
      sym_style_start_tag,
    STATE(59), 3,
      sym_template_block,
      sym_script_block,
      sym_style_block,
  [438] = 10,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(27), 1,
      sym_directive_name,
    ACTIONS(29), 1,
      anon_sym_COLON,
    ACTIONS(31), 1,
      anon_sym_AT,
    ACTIONS(33), 1,
      sym_attribute_name,
    ACTIONS(81), 1,
      anon_sym_GT,
    STATE(14), 1,
      sym_comment,
    STATE(16), 1,
      aux_sym_template_start_tag_repeat1,
    STATE(21), 1,
      sym_attribute,
    STATE(22), 4,
      sym_directive_attribute,
      sym_shorthand_bind_attribute,
      sym_shorthand_on_attribute,
      sym_normal_attribute,
  [472] = 10,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(27), 1,
      sym_directive_name,
    ACTIONS(29), 1,
      anon_sym_COLON,
    ACTIONS(31), 1,
      anon_sym_AT,
    ACTIONS(33), 1,
      sym_attribute_name,
    ACTIONS(83), 1,
      anon_sym_GT,
    STATE(9), 1,
      aux_sym_template_start_tag_repeat1,
    STATE(15), 1,
      sym_comment,
    STATE(21), 1,
      sym_attribute,
    STATE(22), 4,
      sym_directive_attribute,
      sym_shorthand_bind_attribute,
      sym_shorthand_on_attribute,
      sym_normal_attribute,
  [506] = 10,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(27), 1,
      sym_directive_name,
    ACTIONS(29), 1,
      anon_sym_COLON,
    ACTIONS(31), 1,
      anon_sym_AT,
    ACTIONS(33), 1,
      sym_attribute_name,
    ACTIONS(85), 1,
      anon_sym_GT,
    STATE(9), 1,
      aux_sym_template_start_tag_repeat1,
    STATE(16), 1,
      sym_comment,
    STATE(21), 1,
      sym_attribute,
    STATE(22), 4,
      sym_directive_attribute,
      sym_shorthand_bind_attribute,
      sym_shorthand_on_attribute,
      sym_normal_attribute,
  [540] = 10,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(27), 1,
      sym_directive_name,
    ACTIONS(29), 1,
      anon_sym_COLON,
    ACTIONS(31), 1,
      anon_sym_AT,
    ACTIONS(33), 1,
      sym_attribute_name,
    ACTIONS(87), 1,
      anon_sym_GT,
    STATE(9), 1,
      aux_sym_template_start_tag_repeat1,
    STATE(17), 1,
      sym_comment,
    STATE(21), 1,
      sym_attribute,
    STATE(22), 4,
      sym_directive_attribute,
      sym_shorthand_bind_attribute,
      sym_shorthand_on_attribute,
      sym_normal_attribute,
  [574] = 5,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(91), 1,
      anon_sym_EQ,
    STATE(18), 1,
      sym_comment,
    ACTIONS(93), 2,
      sym_directive_name,
      sym_attribute_name,
    ACTIONS(89), 4,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      anon_sym_COLON,
      anon_sym_AT,
  [594] = 5,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(97), 1,
      anon_sym_EQ,
    STATE(19), 1,
      sym_comment,
    ACTIONS(99), 2,
      sym_directive_name,
      sym_attribute_name,
    ACTIONS(95), 4,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      anon_sym_COLON,
      anon_sym_AT,
  [614] = 8,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(101), 1,
      anon_sym_template,
    ACTIONS(103), 1,
      anon_sym_script,
    ACTIONS(105), 1,
      anon_sym_style,
    STATE(10), 1,
      sym__kw_template,
    STATE(11), 1,
      sym__kw_script,
    STATE(14), 1,
      sym__kw_style,
    STATE(20), 1,
      sym_comment,
  [639] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    STATE(21), 1,
      sym_comment,
    ACTIONS(109), 2,
      sym_directive_name,
      sym_attribute_name,
    ACTIONS(107), 4,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      anon_sym_COLON,
      anon_sym_AT,
  [656] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    STATE(22), 1,
      sym_comment,
    ACTIONS(113), 2,
      sym_directive_name,
      sym_attribute_name,
    ACTIONS(111), 4,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      anon_sym_COLON,
      anon_sym_AT,
  [673] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    STATE(23), 1,
      sym_comment,
    ACTIONS(117), 2,
      sym_directive_name,
      sym_attribute_name,
    ACTIONS(115), 4,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      anon_sym_COLON,
      anon_sym_AT,
  [690] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    STATE(24), 1,
      sym_comment,
    ACTIONS(121), 2,
      sym_directive_name,
      sym_attribute_name,
    ACTIONS(119), 4,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      anon_sym_COLON,
      anon_sym_AT,
  [707] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    STATE(25), 1,
      sym_comment,
    ACTIONS(125), 2,
      sym_directive_name,
      sym_attribute_name,
    ACTIONS(123), 4,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      anon_sym_COLON,
      anon_sym_AT,
  [724] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    STATE(26), 1,
      sym_comment,
    ACTIONS(129), 2,
      sym_directive_name,
      sym_attribute_name,
    ACTIONS(127), 4,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      anon_sym_COLON,
      anon_sym_AT,
  [741] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    STATE(27), 1,
      sym_comment,
    ACTIONS(133), 2,
      sym_directive_name,
      sym_attribute_name,
    ACTIONS(131), 4,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      anon_sym_COLON,
      anon_sym_AT,
  [758] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    STATE(28), 1,
      sym_comment,
    ACTIONS(137), 2,
      sym_directive_name,
      sym_attribute_name,
    ACTIONS(135), 4,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      anon_sym_COLON,
      anon_sym_AT,
  [775] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    STATE(29), 1,
      sym_comment,
    ACTIONS(141), 2,
      sym_directive_name,
      sym_attribute_name,
    ACTIONS(139), 4,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      anon_sym_COLON,
      anon_sym_AT,
  [792] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    STATE(30), 1,
      sym_comment,
    ACTIONS(145), 2,
      sym_directive_name,
      sym_attribute_name,
    ACTIONS(143), 4,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      anon_sym_COLON,
      anon_sym_AT,
  [809] = 7,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(147), 1,
      anon_sym_DQUOTE,
    ACTIONS(149), 1,
      anon_sym_SQUOTE,
    ACTIONS(151), 1,
      sym_unquoted_attribute_value,
    STATE(24), 1,
      sym_quoted_attribute_value,
    STATE(28), 1,
      sym__attribute_value,
    STATE(31), 1,
      sym_comment,
  [831] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(153), 1,
      anon_sym_LT,
    STATE(32), 1,
      sym_comment,
    ACTIONS(155), 4,
      anon_sym_LT_SLASH,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LBRACE_EQ,
      sym_text,
  [847] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    STATE(33), 1,
      sym_comment,
    ACTIONS(159), 2,
      sym_directive_name,
      sym_attribute_name,
    ACTIONS(157), 3,
      anon_sym_GT,
      anon_sym_COLON,
      anon_sym_AT,
  [863] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    STATE(34), 1,
      sym_comment,
    ACTIONS(163), 2,
      sym_directive_name,
      sym_attribute_name,
    ACTIONS(161), 3,
      anon_sym_GT,
      anon_sym_COLON,
      anon_sym_AT,
  [879] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    STATE(35), 1,
      sym_comment,
    ACTIONS(167), 2,
      sym_directive_name,
      sym_attribute_name,
    ACTIONS(165), 3,
      anon_sym_GT,
      anon_sym_COLON,
      anon_sym_AT,
  [895] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(169), 1,
      anon_sym_LT,
    STATE(36), 1,
      sym_comment,
    ACTIONS(171), 4,
      anon_sym_LT_SLASH,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LBRACE_EQ,
      sym_text,
  [911] = 7,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(147), 1,
      anon_sym_DQUOTE,
    ACTIONS(149), 1,
      anon_sym_SQUOTE,
    ACTIONS(151), 1,
      sym_unquoted_attribute_value,
    STATE(23), 1,
      sym__attribute_value,
    STATE(24), 1,
      sym_quoted_attribute_value,
    STATE(37), 1,
      sym_comment,
  [933] = 7,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(147), 1,
      anon_sym_DQUOTE,
    ACTIONS(149), 1,
      anon_sym_SQUOTE,
    ACTIONS(151), 1,
      sym_unquoted_attribute_value,
    STATE(24), 1,
      sym_quoted_attribute_value,
    STATE(25), 1,
      sym__attribute_value,
    STATE(38), 1,
      sym_comment,
  [955] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(173), 1,
      anon_sym_LT,
    STATE(39), 1,
      sym_comment,
    ACTIONS(175), 4,
      anon_sym_LT_SLASH,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LBRACE_EQ,
      sym_text,
  [971] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(177), 1,
      anon_sym_LT,
    STATE(40), 1,
      sym_comment,
    ACTIONS(179), 4,
      anon_sym_LT_SLASH,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LBRACE_EQ,
      sym_text,
  [987] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(181), 1,
      anon_sym_LT,
    STATE(41), 1,
      sym_comment,
    ACTIONS(183), 4,
      anon_sym_LT_SLASH,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LBRACE_EQ,
      sym_text,
  [1003] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(185), 1,
      anon_sym_LT,
    STATE(42), 1,
      sym_comment,
    ACTIONS(187), 4,
      anon_sym_LT_SLASH,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LBRACE_EQ,
      sym_text,
  [1019] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(189), 1,
      anon_sym_LT,
    STATE(43), 1,
      sym_comment,
    ACTIONS(191), 4,
      anon_sym_LT_SLASH,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LBRACE_EQ,
      sym_text,
  [1035] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(193), 1,
      anon_sym_LT,
    STATE(44), 1,
      sym_comment,
    ACTIONS(195), 4,
      anon_sym_LT_SLASH,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LBRACE_EQ,
      sym_text,
  [1051] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(197), 1,
      anon_sym_LT,
    STATE(45), 1,
      sym_comment,
    ACTIONS(199), 4,
      anon_sym_LT_SLASH,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LBRACE_EQ,
      sym_text,
  [1067] = 7,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(147), 1,
      anon_sym_DQUOTE,
    ACTIONS(149), 1,
      anon_sym_SQUOTE,
    ACTIONS(151), 1,
      sym_unquoted_attribute_value,
    STATE(24), 1,
      sym_quoted_attribute_value,
    STATE(27), 1,
      sym__attribute_value,
    STATE(46), 1,
      sym_comment,
  [1089] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(201), 1,
      anon_sym_LT,
    STATE(47), 1,
      sym_comment,
    ACTIONS(203), 4,
      anon_sym_LT_SLASH,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LBRACE_EQ,
      sym_text,
  [1105] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(205), 1,
      anon_sym_LT,
    STATE(48), 1,
      sym_comment,
    ACTIONS(207), 4,
      anon_sym_LT_SLASH,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LBRACE_EQ,
      sym_text,
  [1121] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(209), 1,
      anon_sym_LT,
    STATE(49), 1,
      sym_comment,
    ACTIONS(211), 4,
      anon_sym_LT_SLASH,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LBRACE_EQ,
      sym_text,
  [1137] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(213), 1,
      anon_sym_LT,
    STATE(50), 1,
      sym_comment,
    ACTIONS(215), 4,
      anon_sym_LT_SLASH,
      anon_sym_LBRACE_LBRACE,
      anon_sym_LBRACE_EQ,
      sym_text,
  [1153] = 7,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(147), 1,
      anon_sym_DQUOTE,
    ACTIONS(149), 1,
      anon_sym_SQUOTE,
    ACTIONS(151), 1,
      sym_unquoted_attribute_value,
    STATE(24), 1,
      sym_quoted_attribute_value,
    STATE(30), 1,
      sym__attribute_value,
    STATE(51), 1,
      sym_comment,
  [1175] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(219), 1,
      anon_sym_LT,
    STATE(52), 1,
      sym_comment,
    ACTIONS(217), 2,
      ts_builtin_sym_end,
      sym__loose_text,
  [1189] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(223), 1,
      anon_sym_LT,
    STATE(53), 1,
      sym_comment,
    ACTIONS(221), 2,
      ts_builtin_sym_end,
      sym__loose_text,
  [1203] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(227), 1,
      anon_sym_LT,
    STATE(54), 1,
      sym_comment,
    ACTIONS(225), 2,
      ts_builtin_sym_end,
      sym__loose_text,
  [1217] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(231), 1,
      anon_sym_LT,
    STATE(55), 1,
      sym_comment,
    ACTIONS(229), 2,
      ts_builtin_sym_end,
      sym__loose_text,
  [1231] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(235), 1,
      anon_sym_LT,
    STATE(56), 1,
      sym_comment,
    ACTIONS(233), 2,
      ts_builtin_sym_end,
      sym__loose_text,
  [1245] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(239), 1,
      anon_sym_LT,
    STATE(57), 1,
      sym_comment,
    ACTIONS(237), 2,
      ts_builtin_sym_end,
      sym__loose_text,
  [1259] = 5,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(241), 1,
      anon_sym_LT_SLASH,
    ACTIONS(243), 1,
      sym_raw_script_text,
    STATE(58), 1,
      sym_comment,
    STATE(64), 1,
      sym_script_end_tag,
  [1275] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(247), 1,
      anon_sym_LT,
    STATE(59), 1,
      sym_comment,
    ACTIONS(245), 2,
      ts_builtin_sym_end,
      sym__loose_text,
  [1289] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(251), 1,
      anon_sym_LT,
    STATE(60), 1,
      sym_comment,
    ACTIONS(249), 2,
      ts_builtin_sym_end,
      sym__loose_text,
  [1303] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(255), 1,
      anon_sym_LT,
    STATE(61), 1,
      sym_comment,
    ACTIONS(253), 2,
      ts_builtin_sym_end,
      sym__loose_text,
  [1317] = 5,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(257), 1,
      anon_sym_LT_SLASH,
    ACTIONS(259), 1,
      sym_raw_style_text,
    STATE(57), 1,
      sym_style_end_tag,
    STATE(62), 1,
      sym_comment,
  [1333] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(263), 1,
      anon_sym_LT,
    STATE(63), 1,
      sym_comment,
    ACTIONS(261), 2,
      ts_builtin_sym_end,
      sym__loose_text,
  [1347] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(267), 1,
      anon_sym_LT,
    STATE(64), 1,
      sym_comment,
    ACTIONS(265), 2,
      ts_builtin_sym_end,
      sym__loose_text,
  [1361] = 3,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    STATE(65), 1,
      sym_comment,
    ACTIONS(269), 2,
      sym_raw_style_text,
      anon_sym_LT_SLASH,
  [1372] = 3,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    STATE(66), 1,
      sym_comment,
    ACTIONS(271), 2,
      sym_raw_script_text,
      anon_sym_LT_SLASH,
  [1383] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(105), 1,
      anon_sym_style,
    STATE(67), 1,
      sym_comment,
    STATE(91), 1,
      sym__kw_style,
  [1396] = 4,
    ACTIONS(273), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(275), 1,
      anon_sym_DQUOTE,
    ACTIONS(277), 1,
      aux_sym_quoted_attribute_value_token1,
    STATE(68), 1,
      sym_comment,
  [1409] = 4,
    ACTIONS(273), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(275), 1,
      anon_sym_SQUOTE,
    ACTIONS(279), 1,
      aux_sym_quoted_attribute_value_token2,
    STATE(69), 1,
      sym_comment,
  [1422] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(101), 1,
      anon_sym_template,
    STATE(70), 1,
      sym_comment,
    STATE(82), 1,
      sym__kw_template,
  [1435] = 4,
    ACTIONS(273), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(281), 1,
      anon_sym_DASH_DASH_GT,
    ACTIONS(283), 1,
      sym__comment_text,
    STATE(71), 1,
      sym_comment,
  [1448] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(241), 1,
      anon_sym_LT_SLASH,
    STATE(54), 1,
      sym_script_end_tag,
    STATE(72), 1,
      sym_comment,
  [1461] = 3,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    STATE(73), 1,
      sym_comment,
    ACTIONS(285), 2,
      sym_raw_script_text,
      anon_sym_LT_SLASH,
  [1472] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(287), 1,
      anon_sym_EQ,
    ACTIONS(289), 1,
      aux_sym_shorthand_on_attribute_token1,
    STATE(74), 1,
      sym_comment,
  [1485] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(103), 1,
      anon_sym_script,
    STATE(75), 1,
      sym_comment,
    STATE(90), 1,
      sym__kw_script,
  [1498] = 3,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    STATE(76), 1,
      sym_comment,
    ACTIONS(291), 2,
      sym_raw_style_text,
      anon_sym_LT_SLASH,
  [1509] = 4,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(257), 1,
      anon_sym_LT_SLASH,
    STATE(56), 1,
      sym_style_end_tag,
    STATE(77), 1,
      sym_comment,
  [1522] = 3,
    ACTIONS(273), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(293), 1,
      sym__expr_text_double_brace,
    STATE(78), 1,
      sym_comment,
  [1532] = 3,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(295), 1,
      sym_attribute_name,
    STATE(79), 1,
      sym_comment,
  [1542] = 3,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(297), 1,
      sym_attribute_name,
    STATE(80), 1,
      sym_comment,
  [1552] = 3,
    ACTIONS(273), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(299), 1,
      sym__expr_text_two_way,
    STATE(81), 1,
      sym_comment,
  [1562] = 3,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(301), 1,
      anon_sym_GT,
    STATE(82), 1,
      sym_comment,
  [1572] = 3,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(303), 1,
      anon_sym_RBRACE_RBRACE,
    STATE(83), 1,
      sym_comment,
  [1582] = 3,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(305), 1,
      anon_sym_EQ_RBRACE,
    STATE(84), 1,
      sym_comment,
  [1592] = 3,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(307), 1,
      anon_sym_GT,
    STATE(85), 1,
      sym_comment,
  [1602] = 3,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(309), 1,
      sym_tag_name,
    STATE(86), 1,
      sym_comment,
  [1612] = 3,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(311), 1,
      anon_sym_DASH_DASH_GT,
    STATE(87), 1,
      sym_comment,
  [1622] = 3,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(313), 1,
      sym_tag_name,
    STATE(88), 1,
      sym_comment,
  [1632] = 3,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(315), 1,
      anon_sym_EQ,
    STATE(89), 1,
      sym_comment,
  [1642] = 3,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(317), 1,
      anon_sym_GT,
    STATE(90), 1,
      sym_comment,
  [1652] = 3,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(319), 1,
      anon_sym_GT,
    STATE(91), 1,
      sym_comment,
  [1662] = 3,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(321), 1,
      anon_sym_DQUOTE,
    STATE(92), 1,
      sym_comment,
  [1672] = 3,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(321), 1,
      anon_sym_SQUOTE,
    STATE(93), 1,
      sym_comment,
  [1682] = 3,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(323), 1,
      anon_sym_EQ,
    STATE(94), 1,
      sym_comment,
  [1692] = 3,
    ACTIONS(3), 1,
      anon_sym_LT_BANG_DASH_DASH,
    ACTIONS(325), 1,
      ts_builtin_sym_end,
    STATE(95), 1,
      sym_comment,
  [1702] = 1,
    ACTIONS(327), 1,
      ts_builtin_sym_end,
  [1706] = 1,
    ACTIONS(329), 1,
      ts_builtin_sym_end,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(2)] = 0,
  [SMALL_STATE(3)] = 40,
  [SMALL_STATE(4)] = 80,
  [SMALL_STATE(5)] = 118,
  [SMALL_STATE(6)] = 158,
  [SMALL_STATE(7)] = 195,
  [SMALL_STATE(8)] = 230,
  [SMALL_STATE(9)] = 267,
  [SMALL_STATE(10)] = 300,
  [SMALL_STATE(11)] = 334,
  [SMALL_STATE(12)] = 368,
  [SMALL_STATE(13)] = 402,
  [SMALL_STATE(14)] = 438,
  [SMALL_STATE(15)] = 472,
  [SMALL_STATE(16)] = 506,
  [SMALL_STATE(17)] = 540,
  [SMALL_STATE(18)] = 574,
  [SMALL_STATE(19)] = 594,
  [SMALL_STATE(20)] = 614,
  [SMALL_STATE(21)] = 639,
  [SMALL_STATE(22)] = 656,
  [SMALL_STATE(23)] = 673,
  [SMALL_STATE(24)] = 690,
  [SMALL_STATE(25)] = 707,
  [SMALL_STATE(26)] = 724,
  [SMALL_STATE(27)] = 741,
  [SMALL_STATE(28)] = 758,
  [SMALL_STATE(29)] = 775,
  [SMALL_STATE(30)] = 792,
  [SMALL_STATE(31)] = 809,
  [SMALL_STATE(32)] = 831,
  [SMALL_STATE(33)] = 847,
  [SMALL_STATE(34)] = 863,
  [SMALL_STATE(35)] = 879,
  [SMALL_STATE(36)] = 895,
  [SMALL_STATE(37)] = 911,
  [SMALL_STATE(38)] = 933,
  [SMALL_STATE(39)] = 955,
  [SMALL_STATE(40)] = 971,
  [SMALL_STATE(41)] = 987,
  [SMALL_STATE(42)] = 1003,
  [SMALL_STATE(43)] = 1019,
  [SMALL_STATE(44)] = 1035,
  [SMALL_STATE(45)] = 1051,
  [SMALL_STATE(46)] = 1067,
  [SMALL_STATE(47)] = 1089,
  [SMALL_STATE(48)] = 1105,
  [SMALL_STATE(49)] = 1121,
  [SMALL_STATE(50)] = 1137,
  [SMALL_STATE(51)] = 1153,
  [SMALL_STATE(52)] = 1175,
  [SMALL_STATE(53)] = 1189,
  [SMALL_STATE(54)] = 1203,
  [SMALL_STATE(55)] = 1217,
  [SMALL_STATE(56)] = 1231,
  [SMALL_STATE(57)] = 1245,
  [SMALL_STATE(58)] = 1259,
  [SMALL_STATE(59)] = 1275,
  [SMALL_STATE(60)] = 1289,
  [SMALL_STATE(61)] = 1303,
  [SMALL_STATE(62)] = 1317,
  [SMALL_STATE(63)] = 1333,
  [SMALL_STATE(64)] = 1347,
  [SMALL_STATE(65)] = 1361,
  [SMALL_STATE(66)] = 1372,
  [SMALL_STATE(67)] = 1383,
  [SMALL_STATE(68)] = 1396,
  [SMALL_STATE(69)] = 1409,
  [SMALL_STATE(70)] = 1422,
  [SMALL_STATE(71)] = 1435,
  [SMALL_STATE(72)] = 1448,
  [SMALL_STATE(73)] = 1461,
  [SMALL_STATE(74)] = 1472,
  [SMALL_STATE(75)] = 1485,
  [SMALL_STATE(76)] = 1498,
  [SMALL_STATE(77)] = 1509,
  [SMALL_STATE(78)] = 1522,
  [SMALL_STATE(79)] = 1532,
  [SMALL_STATE(80)] = 1542,
  [SMALL_STATE(81)] = 1552,
  [SMALL_STATE(82)] = 1562,
  [SMALL_STATE(83)] = 1572,
  [SMALL_STATE(84)] = 1582,
  [SMALL_STATE(85)] = 1592,
  [SMALL_STATE(86)] = 1602,
  [SMALL_STATE(87)] = 1612,
  [SMALL_STATE(88)] = 1622,
  [SMALL_STATE(89)] = 1632,
  [SMALL_STATE(90)] = 1642,
  [SMALL_STATE(91)] = 1652,
  [SMALL_STATE(92)] = 1662,
  [SMALL_STATE(93)] = 1672,
  [SMALL_STATE(94)] = 1682,
  [SMALL_STATE(95)] = 1692,
  [SMALL_STATE(96)] = 1702,
  [SMALL_STATE(97)] = 1706,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT(71),
  [5] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_document, 0, 0, 0),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(59),
  [9] = {.entry = {.count = 1, .reusable = false}}, SHIFT(20),
  [11] = {.entry = {.count = 1, .reusable = false}}, SHIFT(88),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(70),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(78),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(81),
  [19] = {.entry = {.count = 1, .reusable = true}}, SHIFT(45),
  [21] = {.entry = {.count = 1, .reusable = true}}, SHIFT(86),
  [23] = {.entry = {.count = 1, .reusable = true}}, SHIFT(48),
  [25] = {.entry = {.count = 1, .reusable = true}}, SHIFT(49),
  [27] = {.entry = {.count = 1, .reusable = false}}, SHIFT(18),
  [29] = {.entry = {.count = 1, .reusable = true}}, SHIFT(79),
  [31] = {.entry = {.count = 1, .reusable = true}}, SHIFT(80),
  [33] = {.entry = {.count = 1, .reusable = false}}, SHIFT(19),
  [35] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_template_block_repeat1, 2, 0, 0), SHIFT_REPEAT(88),
  [38] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_template_block_repeat1, 2, 0, 0),
  [40] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_template_block_repeat1, 2, 0, 0), SHIFT_REPEAT(78),
  [43] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_template_block_repeat1, 2, 0, 0), SHIFT_REPEAT(81),
  [46] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_template_block_repeat1, 2, 0, 0), SHIFT_REPEAT(45),
  [49] = {.entry = {.count = 1, .reusable = true}}, SHIFT(40),
  [51] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [53] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_template_start_tag_repeat1, 2, 0, 0),
  [55] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_template_start_tag_repeat1, 2, 0, 0), SHIFT_REPEAT(18),
  [58] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_template_start_tag_repeat1, 2, 0, 0), SHIFT_REPEAT(79),
  [61] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_template_start_tag_repeat1, 2, 0, 0), SHIFT_REPEAT(80),
  [64] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_template_start_tag_repeat1, 2, 0, 0), SHIFT_REPEAT(19),
  [67] = {.entry = {.count = 1, .reusable = true}}, SHIFT(32),
  [69] = {.entry = {.count = 1, .reusable = true}}, SHIFT(73),
  [71] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0),
  [73] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(59),
  [76] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(20),
  [79] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_document, 1, 0, 0),
  [81] = {.entry = {.count = 1, .reusable = true}}, SHIFT(76),
  [83] = {.entry = {.count = 1, .reusable = true}}, SHIFT(39),
  [85] = {.entry = {.count = 1, .reusable = true}}, SHIFT(65),
  [87] = {.entry = {.count = 1, .reusable = true}}, SHIFT(66),
  [89] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_directive_attribute, 1, 0, 0),
  [91] = {.entry = {.count = 1, .reusable = true}}, SHIFT(37),
  [93] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_directive_attribute, 1, 0, 0),
  [95] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_normal_attribute, 1, 0, 0),
  [97] = {.entry = {.count = 1, .reusable = true}}, SHIFT(38),
  [99] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_normal_attribute, 1, 0, 0),
  [101] = {.entry = {.count = 1, .reusable = true}}, SHIFT(33),
  [103] = {.entry = {.count = 1, .reusable = true}}, SHIFT(34),
  [105] = {.entry = {.count = 1, .reusable = true}}, SHIFT(35),
  [107] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_template_start_tag_repeat1, 1, 0, 0),
  [109] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_template_start_tag_repeat1, 1, 0, 0),
  [111] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attribute, 1, 0, 0),
  [113] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_attribute, 1, 0, 0),
  [115] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_directive_attribute, 3, 0, 0),
  [117] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_directive_attribute, 3, 0, 0),
  [119] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__attribute_value, 1, 0, 0),
  [121] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__attribute_value, 1, 0, 0),
  [123] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_normal_attribute, 3, 0, 0),
  [125] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_normal_attribute, 3, 0, 0),
  [127] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_quoted_attribute_value, 2, 0, 0),
  [129] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_quoted_attribute_value, 2, 0, 0),
  [131] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_shorthand_bind_attribute, 4, 0, 0),
  [133] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_shorthand_bind_attribute, 4, 0, 0),
  [135] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_shorthand_on_attribute, 4, 0, 0),
  [137] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_shorthand_on_attribute, 4, 0, 0),
  [139] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_quoted_attribute_value, 3, 0, 0),
  [141] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_quoted_attribute_value, 3, 0, 0),
  [143] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_shorthand_on_attribute, 5, 0, 0),
  [145] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_shorthand_on_attribute, 5, 0, 0),
  [147] = {.entry = {.count = 1, .reusable = true}}, SHIFT(68),
  [149] = {.entry = {.count = 1, .reusable = true}}, SHIFT(69),
  [151] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [153] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_template_start_tag, 3, 0, 0),
  [155] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_template_start_tag, 3, 0, 0),
  [157] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__kw_template, 1, 0, 0),
  [159] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__kw_template, 1, 0, 0),
  [161] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__kw_script, 1, 0, 0),
  [163] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__kw_script, 1, 0, 0),
  [165] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__kw_style, 1, 0, 0),
  [167] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__kw_style, 1, 0, 0),
  [169] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_element, 2, 0, 0),
  [171] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_element, 2, 0, 0),
  [173] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_template_start_tag, 4, 0, 0),
  [175] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_template_start_tag, 4, 0, 0),
  [177] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_start_tag, 3, 0, 0),
  [179] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_start_tag, 3, 0, 0),
  [181] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_self_closing_element, 3, 0, 0),
  [183] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_self_closing_element, 3, 0, 0),
  [185] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_interpolation, 3, 0, 0),
  [187] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_interpolation, 3, 0, 0),
  [189] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_two_way_binding, 3, 0, 0),
  [191] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_two_way_binding, 3, 0, 0),
  [193] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_element, 3, 0, 0),
  [195] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_element, 3, 0, 0),
  [197] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__template_node, 1, 0, 0),
  [199] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__template_node, 1, 0, 0),
  [201] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_template_block_repeat1, 1, 0, 0),
  [203] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_template_block_repeat1, 1, 0, 0),
  [205] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_start_tag, 4, 0, 0),
  [207] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_start_tag, 4, 0, 0),
  [209] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_self_closing_element, 4, 0, 0),
  [211] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_self_closing_element, 4, 0, 0),
  [213] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_end_tag, 3, 0, 0),
  [215] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_end_tag, 3, 0, 0),
  [217] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_template_end_tag, 3, 0, 0),
  [219] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_template_end_tag, 3, 0, 0),
  [221] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_style_end_tag, 3, 0, 0),
  [223] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_style_end_tag, 3, 0, 0),
  [225] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_script_block, 3, 0, 0),
  [227] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_script_block, 3, 0, 0),
  [229] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_template_block, 2, 0, 0),
  [231] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_template_block, 2, 0, 0),
  [233] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_style_block, 3, 0, 0),
  [235] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_style_block, 3, 0, 0),
  [237] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_style_block, 2, 0, 0),
  [239] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_style_block, 2, 0, 0),
  [241] = {.entry = {.count = 1, .reusable = true}}, SHIFT(75),
  [243] = {.entry = {.count = 1, .reusable = true}}, SHIFT(72),
  [245] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__top_level, 1, 0, 0),
  [247] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__top_level, 1, 0, 0),
  [249] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 1, 0, 0),
  [251] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_document_repeat1, 1, 0, 0),
  [253] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_template_block, 3, 0, 0),
  [255] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_template_block, 3, 0, 0),
  [257] = {.entry = {.count = 1, .reusable = true}}, SHIFT(67),
  [259] = {.entry = {.count = 1, .reusable = true}}, SHIFT(77),
  [261] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_script_end_tag, 3, 0, 0),
  [263] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_script_end_tag, 3, 0, 0),
  [265] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_script_block, 2, 0, 0),
  [267] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_script_block, 2, 0, 0),
  [269] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_style_start_tag, 4, 0, 0),
  [271] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_script_start_tag, 4, 0, 0),
  [273] = {.entry = {.count = 1, .reusable = false}}, SHIFT(71),
  [275] = {.entry = {.count = 1, .reusable = false}}, SHIFT(26),
  [277] = {.entry = {.count = 1, .reusable = false}}, SHIFT(92),
  [279] = {.entry = {.count = 1, .reusable = false}}, SHIFT(93),
  [281] = {.entry = {.count = 1, .reusable = false}}, SHIFT(97),
  [283] = {.entry = {.count = 1, .reusable = false}}, SHIFT(87),
  [285] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_script_start_tag, 3, 0, 0),
  [287] = {.entry = {.count = 1, .reusable = true}}, SHIFT(31),
  [289] = {.entry = {.count = 1, .reusable = true}}, SHIFT(89),
  [291] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_style_start_tag, 3, 0, 0),
  [293] = {.entry = {.count = 1, .reusable = false}}, SHIFT(83),
  [295] = {.entry = {.count = 1, .reusable = true}}, SHIFT(94),
  [297] = {.entry = {.count = 1, .reusable = true}}, SHIFT(74),
  [299] = {.entry = {.count = 1, .reusable = false}}, SHIFT(84),
  [301] = {.entry = {.count = 1, .reusable = true}}, SHIFT(52),
  [303] = {.entry = {.count = 1, .reusable = true}}, SHIFT(42),
  [305] = {.entry = {.count = 1, .reusable = true}}, SHIFT(43),
  [307] = {.entry = {.count = 1, .reusable = true}}, SHIFT(50),
  [309] = {.entry = {.count = 1, .reusable = true}}, SHIFT(85),
  [311] = {.entry = {.count = 1, .reusable = true}}, SHIFT(96),
  [313] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [315] = {.entry = {.count = 1, .reusable = true}}, SHIFT(51),
  [317] = {.entry = {.count = 1, .reusable = true}}, SHIFT(63),
  [319] = {.entry = {.count = 1, .reusable = true}}, SHIFT(53),
  [321] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [323] = {.entry = {.count = 1, .reusable = true}}, SHIFT(46),
  [325] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [327] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_comment, 3, 0, 0),
  [329] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_comment, 2, 0, 0),
};

enum ts_external_scanner_symbol_identifiers {
  ts_external_token_raw_script_text = 0,
  ts_external_token_raw_style_text = 1,
};

static const TSSymbol ts_external_scanner_symbol_map[EXTERNAL_TOKEN_COUNT] = {
  [ts_external_token_raw_script_text] = sym_raw_script_text,
  [ts_external_token_raw_style_text] = sym_raw_style_text,
};

static const bool ts_external_scanner_states[4][EXTERNAL_TOKEN_COUNT] = {
  [1] = {
    [ts_external_token_raw_script_text] = true,
    [ts_external_token_raw_style_text] = true,
  },
  [2] = {
    [ts_external_token_raw_script_text] = true,
  },
  [3] = {
    [ts_external_token_raw_style_text] = true,
  },
};

#ifdef __cplusplus
extern "C" {
#endif
void *tree_sitter_san_external_scanner_create(void);
void tree_sitter_san_external_scanner_destroy(void *);
bool tree_sitter_san_external_scanner_scan(void *, TSLexer *, const bool *);
unsigned tree_sitter_san_external_scanner_serialize(void *, char *);
void tree_sitter_san_external_scanner_deserialize(void *, const char *, unsigned);

#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_san(void) {
  static const TSLanguage language = {
    .version = LANGUAGE_VERSION,
    .symbol_count = SYMBOL_COUNT,
    .alias_count = ALIAS_COUNT,
    .token_count = TOKEN_COUNT,
    .external_token_count = EXTERNAL_TOKEN_COUNT,
    .state_count = STATE_COUNT,
    .large_state_count = LARGE_STATE_COUNT,
    .production_id_count = PRODUCTION_ID_COUNT,
    .field_count = FIELD_COUNT,
    .max_alias_sequence_length = MAX_ALIAS_SEQUENCE_LENGTH,
    .parse_table = &ts_parse_table[0][0],
    .small_parse_table = ts_small_parse_table,
    .small_parse_table_map = ts_small_parse_table_map,
    .parse_actions = ts_parse_actions,
    .symbol_names = ts_symbol_names,
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .keyword_lex_fn = ts_lex_keywords,
    .keyword_capture_token = sym__word,
    .external_scanner = {
      &ts_external_scanner_states[0][0],
      ts_external_scanner_symbol_map,
      tree_sitter_san_external_scanner_create,
      tree_sitter_san_external_scanner_destroy,
      tree_sitter_san_external_scanner_scan,
      tree_sitter_san_external_scanner_serialize,
      tree_sitter_san_external_scanner_deserialize,
    },
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
