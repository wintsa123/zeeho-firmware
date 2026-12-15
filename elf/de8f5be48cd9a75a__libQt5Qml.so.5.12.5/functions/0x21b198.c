// 功能：功能未能确认；可见对 qBadAlloc 的调用。
// rea decompile_all
// name: FUN_0021b198
// address: 0x21b198
// body: available
// range: 0x21b198-0x21b26f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x21b24c to 0x1ae870 <EXTERNAL>::qBadAlloc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021b198(undefined8 *param_1,uint param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long extraout_x1_02;
  long lVar5;
  
  uVar1 = FUN_0021a014(*param_1);
  if (param_2 < uVar1) {
    pvVar3 = operator_new(0x18);
    FUN_00219f8c(pvVar3,*param_1,param_2,param_3);
    piVar4 = (int *)*param_1;
    if (*piVar4 + -1 == 0) {
      operator_delete(piVar4);
    }
    else {
      *piVar4 = *piVar4 + -1;
    }
    *param_1 = pvVar3;
  }
  else {
    uVar1 = FUN_00219f74(extraout_x1);
    if (uVar1 == param_2) {
      FUN_0021a08c(extraout_x1_00);
    }
    uVar1 = FUN_00219f74(*param_1);
    if (uVar1 <= param_2) {
      qBadAlloc();
      return;
    }
    iVar2 = FUN_0021a014(extraout_x1_01);
    lVar5 = *(long *)(extraout_x1_02 + 0x10);
    *(int *)(lVar5 + 8) = iVar2 + 1;
    *(undefined8 *)(lVar5 + (ulong)param_2 * 8 + 0x10) = param_3;
  }
  return;
}

