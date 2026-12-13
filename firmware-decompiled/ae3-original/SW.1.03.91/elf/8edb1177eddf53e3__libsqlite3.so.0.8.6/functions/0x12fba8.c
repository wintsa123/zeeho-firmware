// 功能：功能未能确认；可见对 sqlite3_malloc、memcpy 的调用。
// rea decompile_all
// name: FUN_0012fba8
// address: 0x12fba8
// body: available
// range: 0x12fba8-0x12fd7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012fba8(undefined8 *param_1,void *param_2,int param_3,long param_4)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  int iVar7;
  undefined8 *puVar8;
  size_t __n;
  undefined1 auStack_58 [8];
  int local_50;
  long local_40;
  long local_38;
  undefined4 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if ((*(int *)((long)param_1 + 0xc) < 1) ||
     (param_4 + param_3 <= (long)*(int *)((long)param_1 + 0xc))) {
    for (iVar2 = param_3; 0 < iVar2; iVar2 = iVar2 - iVar1) {
      iVar7 = *(int *)(param_1 + 1);
      lVar4 = (long)iVar7;
      lVar5 = 0;
      if (lVar4 != 0) {
        lVar5 = (long)param_1[4] / lVar4;
      }
      lVar5 = param_1[4] - lVar5 * lVar4;
      iVar1 = iVar7 - (int)lVar5;
      if (iVar2 < iVar1) {
        iVar1 = iVar2;
      }
      if (lVar5 == 0) {
        puVar8 = (undefined8 *)param_1[5];
        puVar3 = (undefined8 *)sqlite3_malloc(iVar7 + 8);
        if (puVar3 == (undefined8 *)0x0) {
          return 0xc0a;
        }
        *puVar3 = 0;
        if (puVar8 == (undefined8 *)0x0) {
          param_1[3] = puVar3;
        }
        else {
          *puVar8 = puVar3;
        }
        param_1[5] = puVar3;
      }
      __n = (size_t)iVar1;
      memcpy((void *)(param_1[5] + 8 + lVar5),param_2,__n);
      param_1[4] = param_1[4] + __n;
      param_2 = (void *)((long)param_2 + __n);
    }
    iVar2 = 0;
    *(int *)(param_1 + 2) = param_3 + (int)param_4;
  }
  else {
    memcpy(auStack_58,param_1,0x58);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    iVar2 = FUN_00112ba8(local_10,uStack_8,param_1,local_18,0);
    if (iVar2 == 0) {
      lVar5 = 0;
      iVar7 = local_50;
      for (plVar6 = (long *)local_40; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
        if (local_38 < lVar5 + iVar7) {
          iVar7 = (int)local_38 - (int)lVar5;
        }
        iVar2 = FUN_00112b1c(param_1,plVar6 + 1,iVar7,lVar5);
        if (iVar2 != 0) goto LAB_0012fd64;
        lVar5 = lVar5 + iVar7;
      }
      FUN_0011dd18(&local_40);
      iVar2 = FUN_00112b1c(param_1,param_2,param_3,param_4);
    }
    else {
LAB_0012fd64:
      FUN_00112adc(param_1);
      memcpy(param_1,auStack_58,0x58);
    }
  }
  return iVar2;
}

