// 功能：功能未能确认；可见对 sqlite3_malloc、memcpy 的调用。
// rea decompile_all
// name: FUN_00137058
// address: 0x137058
// body: available
// range: 0x137058-0x137263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00137058(long param_1,undefined8 *param_2,void *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long extraout_x8;
  long *plVar8;
  int iVar9;
  long lVar10;
  size_t __n;
  long *local_10;
  long local_8;
  
  plVar8 = (long *)*param_2;
  iVar5 = *(int *)(param_1 + 0x1c0);
  if (plVar8 == (long *)0x0) {
LAB_001371ac:
    local_10 = (long *)sqlite3_malloc(iVar5 + 0x48);
    if (local_10 == (long *)0x0) {
      return 7;
    }
    *local_10 = 0;
    local_10[1] = 0;
    local_10[2] = 0;
    local_10[3] = 0;
    local_10[4] = 0;
    local_10[5] = 0;
    local_10[6] = 0;
    local_10[7] = 0;
    local_10[8] = 0;
    *(undefined4 *)(local_10 + 7) = 0xb;
    local_10[8] = (long)(local_10 + 9);
    if (plVar8 == (long *)0x0) {
      local_10[2] = (long)local_10;
      uVar7 = FUN_00137058(param_1,&local_10,param_3,param_4);
    }
    else {
      local_8 = *plVar8;
      uVar7 = FUN_00137058(param_1,&local_8,param_3,param_4);
      if (*plVar8 == 0) {
        *plVar8 = local_8;
      }
      plVar8[1] = (long)local_10;
      lVar10 = plVar8[2];
      *local_10 = local_8;
      local_10[6] = plVar8[6];
      uVar1 = *(undefined4 *)((long)plVar8 + 0x2c);
      local_10[2] = lVar10;
      *(undefined4 *)((long)local_10 + 0x2c) = uVar1;
      plVar8[6] = 0;
    }
    *param_2 = local_10;
    return uVar7;
  }
  iVar9 = (int)plVar8[7];
  iVar2 = FUN_0011ff08(plVar8[4],(int)plVar8[5]);
  lVar10 = (long)iVar2;
  iVar2 = param_4 - iVar2;
  iVar3 = FUN_00116e00(lVar10);
  __n = (size_t)iVar2;
  iVar4 = FUN_00116e00(__n);
  if (iVar5 < iVar3 + iVar4 + iVar2 + iVar9) {
    if (extraout_x8 != 0) goto LAB_001371ac;
    lVar6 = sqlite3_malloc();
    plVar8[8] = lVar6;
    if (lVar6 == 0) {
      return 7;
    }
  }
  if (plVar8[4] != 0) {
    iVar5 = FUN_00116cb4(plVar8[8] + (long)iVar9,lVar10);
    iVar9 = iVar9 + iVar5;
  }
  iVar5 = FUN_00116cb4(plVar8[8] + (long)iVar9,__n);
  memcpy((void *)(plVar8[8] + (long)(iVar9 + iVar5)),(void *)((long)param_3 + lVar10),__n);
  *(int *)(plVar8 + 7) = iVar2 + iVar9 + iVar5;
  *(int *)(plVar8 + 3) = (int)plVar8[3] + 1;
  if (*(int *)((long)plVar8 + 0x2c) < param_4) {
    lVar10 = sqlite3_realloc(plVar8[6],param_4 << 1);
    if (lVar10 == 0) {
      return 7;
    }
    *(int *)((long)plVar8 + 0x2c) = param_4 << 1;
    plVar8[6] = lVar10;
  }
  plVar8[4] = plVar8[6];
  memcpy((void *)plVar8[6],param_3,(long)param_4);
  *(int *)(plVar8 + 5) = param_4;
  return 0;
}

