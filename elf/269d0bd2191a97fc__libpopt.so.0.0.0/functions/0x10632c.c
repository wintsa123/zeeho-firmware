// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_0010632c
// address: 0x10632c
// body: available
// range: 0x10632c-0x1063e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0010632c(long param_1)

{
  uint uVar1;
  char *pcVar2;
  
  uVar1 = *(uint *)(param_1 + 0xc) & _poptArgMask;
  if (uVar1 == 0) {
switchD_0010637c_caseD_7:
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = *(char **)(param_1 + 0x28);
    if (uVar1 == 0x1b) {
      return pcVar2;
    }
    if (uVar1 == 0xc) {
      return pcVar2;
    }
    if (pcVar2 != (char *)0x0) {
      return pcVar2;
    }
    switch(uVar1) {
    case 1:
      pcVar2 = "STRING";
      break;
    case 2:
      pcVar2 = "INT";
      break;
    case 3:
      pcVar2 = "LONG";
      break;
    default:
      pcVar2 = "ARG";
      break;
    case 7:
    case 0xc:
    case 0x1b:
      goto switchD_0010637c_caseD_7;
    case 8:
      pcVar2 = "FLOAT";
      break;
    case 9:
      pcVar2 = "DOUBLE";
      break;
    case 10:
      pcVar2 = "LONGLONG";
      break;
    case 0xd:
      pcVar2 = "SHORT";
    }
  }
  return pcVar2;
}

