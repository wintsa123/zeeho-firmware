// 功能：功能未能确认；可见对 wmove、waddnstr 的调用。
// rea decompile_all
// name: FUN_001057f0
// address: 0x1057f0
// body: available
// range: 0x1057f0-0x1058a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10588c to 0x103550 <EXTERNAL>::wmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001057f0(long param_1,short *param_2)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 == (short *)0x0) {
    iVar5 = -1;
    iVar6 = -1;
  }
  else {
    iVar5 = (int)*param_2;
    iVar6 = (int)param_2[1];
  }
  uVar4 = *(undefined8 *)(param_1 + 0x68);
  uVar3 = (ulong)(uint)(*(int *)(param_1 + 0x10) * *(int *)(param_1 + 0xc));
  if ((*(uint *)(param_1 + 0x30) >> 0xb & 1) == 0) {
    uVar2 = FUN_00105140(uVar4,uVar3);
  }
  else {
    uVar2 = uVar4;
  }
  iVar1 = FUN_00105170(uVar4,uVar3 & 0xffffffff);
  iVar1 = iVar1 - (int)uVar2;
  if (0 < iVar1) {
    wmove(param_2,0,0);
    waddnstr(param_2,uVar2,iVar1);
  }
  wmove(param_2,iVar5,iVar6);
  return;
}

