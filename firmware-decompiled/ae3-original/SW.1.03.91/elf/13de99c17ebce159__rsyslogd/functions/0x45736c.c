// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: tokenval2str
// address: 0x45736c
// body: available
// range: 0x45736c-0x45758f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * tokenval2str(int param_1)

{
  char *pcVar1;
  
  if (param_1 < 0x100) {
    pcVar1 = "";
  }
  else {
    switch(param_1) {
    case 0x102:
      pcVar1 = "NAME";
      break;
    case 0x103:
      pcVar1 = "FUNC";
      break;
    case 0x104:
      pcVar1 = "BEGINOBJ";
      break;
    case 0x105:
      pcVar1 = "ENDOBJ";
      break;
    case 0x106:
      pcVar1 = "BEGIN_ACTION";
      break;
    case 0x107:
      pcVar1 = "BEGIN_PROPERTY";
      break;
    case 0x108:
      pcVar1 = "BEGIN_CONSTANT";
      break;
    case 0x109:
      pcVar1 = "BEGIN_TPL";
      break;
    case 0x10a:
      pcVar1 = "BEGIN_RULESET";
      break;
    case 0x10b:
      pcVar1 = "STOP";
      break;
    case 0x10c:
      pcVar1 = "SET";
      break;
    default:
      pcVar1 = "UNKNOWN TOKEN";
      break;
    case 0x10e:
      pcVar1 = "UNSET";
      break;
    case 0x10f:
      pcVar1 = "CONTINUE";
      break;
    case 0x110:
      pcVar1 = "CALL";
      break;
    case 0x111:
      pcVar1 = "LEGACY_ACTION";
      break;
    case 0x112:
      pcVar1 = "LEGACY_RULESET";
      break;
    case 0x113:
      pcVar1 = "PRIFILT";
      break;
    case 0x114:
      pcVar1 = "PROPFILT";
      break;
    case 0x115:
      pcVar1 = "BSD_TAG_SELECTOR";
      break;
    case 0x116:
      pcVar1 = "BSD_HOST_SELECTOR";
      break;
    case 0x118:
      pcVar1 = "IF";
      break;
    case 0x119:
      pcVar1 = "THEN";
      break;
    case 0x11a:
      pcVar1 = "ELSE";
      break;
    case 0x11e:
      pcVar1 = "OR";
      break;
    case 0x11f:
      pcVar1 = "AND";
      break;
    case 0x120:
      pcVar1 = "NOT";
      break;
    case 0x121:
      pcVar1 = "VAR";
      break;
    case 0x122:
      pcVar1 = "STRING";
      break;
    case 0x123:
      pcVar1 = "NUMBER";
      break;
    case 0x124:
      pcVar1 = "CMP_EQ";
      break;
    case 0x125:
      pcVar1 = "CMP_NE";
      break;
    case 0x126:
      pcVar1 = "CMP_LE";
      break;
    case 0x127:
      pcVar1 = "CMP_GE";
      break;
    case 0x128:
      pcVar1 = "CMP_LT";
      break;
    case 0x129:
      pcVar1 = "CMP_GT";
      break;
    case 0x12a:
      pcVar1 = "CMP_CONTAINS";
      break;
    case 299:
      pcVar1 = "CMP_CONTAINSI";
      break;
    case 300:
      pcVar1 = "CMP_STARTSWITH";
      break;
    case 0x12d:
      pcVar1 = "CMP_STARTSWITHI";
      break;
    case 0x12e:
      pcVar1 = "UMINUS";
    }
  }
  return pcVar1;
}

