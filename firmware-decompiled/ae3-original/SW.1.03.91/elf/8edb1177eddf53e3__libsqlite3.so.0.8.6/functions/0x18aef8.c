// 功能：功能未能确认；函数体调用了 FUN_00162c44、FUN_0018ad48。
// rea decompile_all
// name: FUN_0018aef8
// address: 0x18aef8
// body: available
// range: 0x18aef8-0x18afc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18af8c to 0x13a76c FUN_0013a76c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018aef8(long *param_1,ulong param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  
  uVar4 = param_2 & 0xffffffff;
  lVar5 = *(long *)(*(long *)(*param_1 + 0x20) +
                    (-(param_2 >> 0x1f & 1) & 0xffffffe000000000 | (param_2 & 0xffffffff) << 5) +
                   0x18);
  FUN_00162c44(param_1,0,uVar4);
  iVar2 = *(int *)((long)param_1 + 0x34);
  *(int *)((long)param_1 + 0x34) = iVar2 + 3;
  FUN_0018ad48(param_1,uVar4,iVar2,0,0);
  uVar1 = *(undefined4 *)((long)param_1 + 0x34);
  lVar3 = param_1[7];
  for (plVar6 = *(long **)(lVar5 + 0x10); plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
    FUN_00147f5c(param_1,plVar6[2],0,iVar2,(int)lVar3 + 1,uVar1);
  }
  lVar3 = FUN_0013a18c(param_1);
  if (lVar3 == 0) {
    return;
  }
  FUN_0013a76c(lVar3,0x90,uVar4);
  return;
}

