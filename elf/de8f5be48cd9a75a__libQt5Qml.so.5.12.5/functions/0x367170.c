// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00367170
// address: 0x367170
// body: available
// range: 0x367170-0x3672d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3671fc to 0x363658 FUN_00363658 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x367214 to 0x365134 FUN_00365134 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x367244 to 0x366f04 FUN_00366f04 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x367290 to 0x361714 FUN_00361714 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3672a8 to 0x366d68 FUN_00366d68 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00367170(long param_1,long param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(*(long *)(param_1 + 0x120) + param_2 * 0x70 + 8);
  switch(*puVar3) {
  case 0:
  case 1:
  case 2:
  case 9:
    break;
  case 3:
    iVar1 = puVar3[8];
    if (iVar1 == 1) {
      FUN_00363658(param_1,param_2);
      return;
    }
    if (iVar1 != 0) {
      if (iVar1 == 2) {
        FUN_00365134(param_1,param_2);
        return;
      }
      return;
    }
    break;
  case 4:
    iVar1 = puVar3[8];
    if (iVar1 == 1) {
      FUN_00366d68(param_1,param_2);
      return;
    }
    if (iVar1 != 0) {
      if (iVar1 == 2) {
        FUN_00366f04(param_1,param_2);
        return;
      }
      return;
    }
    if ((puVar3[10] == 1) && (*(char *)(param_1 + 0xb6) != '\0')) {
      FUN_003635a4(param_1 + 0x140,param_1);
      FUN_003612b8(param_1,1,puVar3[0xc]);
      *(undefined1 *)(param_1 + 0x158) = 1;
    }
    break;
  case 5:
    *(undefined1 *)(param_1 + 0xb4) = 1;
    *(undefined1 *)(param_1 + 0xb5) = 1;
  default:
    return;
  case 7:
  case 8:
    FUN_003582e8();
    FUN_003582ec();
    _DAT_bbadbeef = 0;
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x3672c4);
    (*pcVar2)();
  }
  FUN_00361714(param_1,param_2);
  return;
}

