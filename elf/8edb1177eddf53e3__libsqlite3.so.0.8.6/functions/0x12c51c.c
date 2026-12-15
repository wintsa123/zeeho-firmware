// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// rea decompile_all
// name: FUN_0012c51c
// address: 0x12c51c
// body: available
// range: 0x12c51c-0x12c66b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012c51c(long param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  int *piVar6;
  long lVar7;
  int *piVar8;
  undefined8 local_30;
  long local_28;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  undefined8 uStack_8;
  
  uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x20);
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  if ((*(long *)(param_1 + 0x48) != 0) || (iVar3 = FUN_0012c188(uVar5,0,param_1 + 0x48), iVar3 == 0)
     ) {
    FUN_0012c0f4(uVar5,*(undefined8 *)(param_1 + 0x48),
                 (long)*(int *)(param_2 + 2) + *(long *)(param_1 + 0x50) + 9);
    iVar3 = FUN_00128948(param_1,param_2);
    if (iVar3 == 0) {
      uVar5 = *(undefined8 *)(param_1 + 0x48);
      lVar1 = *(long *)(param_1 + 0x50);
      iVar3 = *(int *)(*(long *)(param_1 + 0x10) + 0xc);
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      lVar7 = (long)iVar3;
      local_10 = 0;
      uStack_8 = 0;
      local_28 = FUN_00124b0c(lVar7);
      if (local_28 == 0) {
        local_30 = CONCAT44(local_30._4_4_,7);
      }
      else {
        lVar2 = 0;
        if (lVar7 != 0) {
          lVar2 = lVar1 / lVar7;
        }
        local_10 = lVar1 - lVar2 * lVar7;
        uVar4 = (undefined4)local_10;
        local_20 = CONCAT44(uVar4,iVar3);
        local_10 = lVar1 - local_10;
        local_18 = CONCAT44(local_18._4_4_,uVar4);
        uStack_8 = uVar5;
      }
      iVar3 = *(int *)(param_2 + 2);
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
      FUN_0011ce50(&local_30,(long)iVar3);
      piVar6 = (int *)*param_2;
      while (piVar6 != (int *)0x0) {
        piVar8 = *(int **)(piVar6 + 2);
        FUN_0011ce50(&local_30,(long)*piVar6);
        FUN_00119c78(&local_30,piVar6 + 4,*piVar6);
        if (param_2[1] == 0) {
          sqlite3_free(piVar6);
        }
        piVar6 = piVar8;
      }
      *param_2 = 0;
      FUN_0011c35c(&local_30,param_1 + 0x50);
    }
  }
  return;
}

