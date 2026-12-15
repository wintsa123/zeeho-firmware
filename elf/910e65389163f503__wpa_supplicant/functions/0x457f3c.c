// 功能：功能未能确认；可见将 0x100000000 写入 param_1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00457f3c
// address: 0x457f3c
// body: available
// range: 0x457f3c-0x45811f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00457f3c(long param_1,undefined4 *param_2,undefined8 *param_3,undefined8 param_4,
            undefined8 param_5,int param_6)

{
  undefined8 uVar1;
  undefined8 *__ptr;
  long lVar2;
  long *plVar3;
  
  __ptr = (undefined8 *)FUN_0041b438(0x58);
  if (__ptr != (undefined8 *)0x0) {
    if (param_2 != (undefined4 *)0x0) {
      *(undefined4 *)(__ptr + 10) = *param_2;
      *(undefined4 *)((long)__ptr + 0x52) = *(undefined4 *)((long)param_2 + 2);
    }
    if (param_3 == (undefined8 *)0x0) {
      *(undefined4 *)(__ptr + 4) = 1;
    }
    else {
      uVar1 = param_3[1];
      __ptr[2] = *param_3;
      __ptr[3] = uVar1;
    }
    lVar2 = FUN_0041b4cc(param_4,param_5);
    __ptr[5] = lVar2;
    if (lVar2 != 0) {
      __ptr[6] = param_5;
      if (param_6 != 0) {
        *(uint *)(__ptr + 7) = *(uint *)(__ptr + 7) | 2;
        FUN_0041af0c(__ptr + 8);
        __ptr[8] = __ptr[8] + (long)param_6;
      }
      if (*(int *)(__ptr + 4) != 0) {
        for (plVar3 = *(long **)(param_1 + 0x48); plVar3 != (long *)(param_1 + 0x48);
            plVar3 = (long *)*plVar3) {
          if ((*(int *)(plVar3 + 4) == 1) && ((*(uint *)(plVar3 + 7) & 1) == 0)) {
            FUN_004161dc(2,"WPS: Invalidate previously configured wildcard PIN");
            FUN_00457354(param_1,plVar3);
            break;
          }
        }
      }
      *__ptr = *(undefined8 *)(param_1 + 0x48);
      __ptr[1] = param_1 + 0x48;
      *(undefined8 **)(*(long *)(param_1 + 0x48) + 8) = __ptr;
      *(undefined8 **)(param_1 + 0x48) = __ptr;
      FUN_004161dc(2,"WPS: A new PIN configured (timeout=%d)",param_6);
      FUN_004162a8(2,"WPS: UUID",param_3,0x10);
      FUN_00416330(2,"WPS: PIN",param_4,param_5);
      *(undefined8 *)(param_1 + 8) = 0x100000000;
      if (param_2 == (undefined4 *)0x0) {
        param_2 = (undefined4 *)&DAT_004c9610;
      }
      FUN_00455960(param_1,param_2);
      FUN_004570f8(param_1,0);
      FUN_0041bce8(FUN_0045725c,param_1,0);
      FUN_0041bba8(0x78,0,FUN_0045725c,param_1,0);
      return 0;
    }
    free(__ptr);
  }
  return 0xffffffff;
}

