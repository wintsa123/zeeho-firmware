// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: XML_ErrorString
// address: 0x10bcc4
// body: available
// range: 0x10bcc4-0x10bedb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * XML_ErrorString(undefined4 param_1)

{
  char *pcVar1;
  
  switch(param_1) {
  case 1:
    pcVar1 = "out of memory";
    break;
  case 2:
    pcVar1 = "syntax error";
    break;
  case 3:
    pcVar1 = "no element found";
    break;
  case 4:
    pcVar1 = "not well-formed (invalid token)";
    break;
  case 5:
    pcVar1 = "unclosed token";
    break;
  case 6:
    pcVar1 = "partial character";
    break;
  case 7:
    pcVar1 = "mismatched tag";
    break;
  case 8:
    pcVar1 = "duplicate attribute";
    break;
  case 9:
    pcVar1 = "junk after document element";
    break;
  case 10:
    pcVar1 = "illegal parameter entity reference";
    break;
  case 0xb:
    pcVar1 = "undefined entity";
    break;
  case 0xc:
    pcVar1 = "recursive entity reference";
    break;
  case 0xd:
    pcVar1 = "asynchronous entity";
    break;
  case 0xe:
    pcVar1 = "reference to invalid character number";
    break;
  case 0xf:
    pcVar1 = "reference to binary entity";
    break;
  case 0x10:
    pcVar1 = "reference to external entity in attribute";
    break;
  case 0x11:
    pcVar1 = "XML or text declaration not at start of entity";
    break;
  case 0x12:
    pcVar1 = "unknown encoding";
    break;
  case 0x13:
    pcVar1 = "encoding specified in XML declaration is incorrect";
    break;
  case 0x14:
    pcVar1 = "unclosed CDATA section";
    break;
  case 0x15:
    pcVar1 = "error in processing external entity reference";
    break;
  case 0x16:
    pcVar1 = "document is not standalone";
    break;
  case 0x17:
    pcVar1 = "unexpected parser state - please send a bug report";
    break;
  case 0x18:
    pcVar1 = "entity declared in parameter entity";
    break;
  case 0x19:
    pcVar1 = "requested feature requires XML_DTD support in Expat";
    break;
  case 0x1a:
    pcVar1 = "cannot change setting once parsing has begun";
    break;
  case 0x1b:
    pcVar1 = "unbound prefix";
    break;
  case 0x1c:
    pcVar1 = "must not undeclare prefix";
    break;
  case 0x1d:
    pcVar1 = "incomplete markup in parameter entity";
    break;
  case 0x1e:
    pcVar1 = "XML declaration not well-formed";
    break;
  case 0x1f:
    pcVar1 = "text declaration not well-formed";
    break;
  case 0x20:
    pcVar1 = "illegal character(s) in public id";
    break;
  case 0x21:
    pcVar1 = "parser suspended";
    break;
  case 0x22:
    pcVar1 = "parser not suspended";
    break;
  case 0x23:
    pcVar1 = "parsing aborted";
    break;
  case 0x24:
    pcVar1 = "parsing finished";
    break;
  case 0x25:
    pcVar1 = "cannot suspend in external parameter entity";
    break;
  case 0x26:
    pcVar1 = "reserved prefix (xml) must not be undeclared or bound to another namespace name";
    break;
  case 0x27:
    pcVar1 = "reserved prefix (xmlns) must not be declared or undeclared";
    break;
  case 0x28:
    pcVar1 = "prefix must not be bound to one of the reserved namespace names";
    break;
  case 0x29:
    pcVar1 = "invalid argument";
    break;
  default:
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}

