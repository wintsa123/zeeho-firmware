// 功能：功能未能确认；函数体调用了 FUN_00132650、FUN_00123d6c。
// rea decompile_all
// name: FUN_0018de60
// address: 0x18de60
// body: available
// range: 0x18de60-0x18e00f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018de60(long *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  undefined1 *local_10;
  ulong local_8;
  
  if (*(int *)((long)param_1 + 0x34) == 0) {
    local_10 = (undefined1 *)0x0;
    local_8 = 0;
    lVar3 = (long)param_1 + 0x34;
    iVar2 = *(int *)(*param_1 + 0x78);
    iVar1 = FUN_00132650(lVar3,&local_10,0x1f);
    if (iVar1 == 0) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      *local_10 = (char)((uint)iVar2 >> 0x18);
      local_10[1] = (char)((uint)iVar2 >> 0x10);
      local_10[3] = (char)iVar2;
      local_10[2] = (char)((uint)iVar2 >> 8);
      local_8._0_4_ = 4;
      iVar2 = FUN_00123d6c(local_10 + 4,(long)*(int *)(param_2 + 0x14));
      local_8._0_4_ = iVar2 + (int)local_8;
      iVar2 = FUN_00123d6c(local_10 + (int)local_8,(long)*(int *)(param_2 + 0x10));
      local_8._0_4_ = iVar2 + (int)local_8;
      iVar2 = FUN_00123d6c(local_10 + (int)local_8,*(undefined8 *)(param_2 + 8));
      local_8 = CONCAT44(local_8._4_4_,(int)local_8 + iVar2);
    }
    piVar4 = (int *)(param_2 + 0x18);
    for (iVar2 = 0; iVar2 < *(int *)(param_2 + 0x14); iVar2 = iVar2 + 1) {
      FUN_00133144(lVar3,&local_10,(long)*piVar4);
      FUN_00133144(lVar3,&local_10,(long)piVar4[1]);
      for (lVar5 = 0; (int)lVar5 < piVar4[1]; lVar5 = lVar5 + 1) {
        lVar6 = lVar5 * 0xc;
        FUN_00133144(lVar3,&local_10,(long)*(int *)(*(long *)(piVar4 + 2) + lVar6));
        FUN_00133144(lVar3,&local_10,(long)*(int *)(*(long *)(piVar4 + 2) + lVar6 + 4));
        FUN_00133144(lVar3,&local_10,(long)*(int *)(*(long *)(piVar4 + 2) + lVar6 + 8));
      }
      piVar4 = piVar4 + 4;
    }
    FUN_0018d8ec(param_1,10,local_10,local_8 & 0xffffffff);
    FUN_0011c3dc(&local_10);
  }
  return;
}

