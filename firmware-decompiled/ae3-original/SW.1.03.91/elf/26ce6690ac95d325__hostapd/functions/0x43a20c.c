// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0043a20c
// address: 0x43a20c
// body: available
// range: 0x43a20c-0x43a447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0043a20c(long param_1,long param_2,undefined4 *param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,long param_8,long param_9,long param_10,
            long param_11,undefined8 param_12)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  undefined8 *__ptr;
  void *local_70;
  undefined8 uStack_68;
  undefined2 local_60 [4];
  undefined8 local_58;
  undefined8 *local_50;
  undefined2 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined2 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_60[0] = 2;
  local_58 = 0x10;
  local_50 = (undefined8 *)0x0;
  local_48 = 4;
  plVar3 = *(long **)(param_2 + 0x60);
  local_30 = 5;
  local_70 = (void *)0x0;
  local_28 = 6;
  iVar1 = 0;
  local_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  for (; (long *)(param_2 + 0x60) != plVar3; plVar3 = (long *)*plVar3) {
    iVar1 = iVar1 + 1;
  }
  local_40 = param_5;
  uStack_38 = param_4;
  local_20 = param_6;
  if (iVar1 < 100) {
    __ptr = (undefined8 *)FUN_00429770(0x60);
    if (__ptr != (undefined8 *)0x0) {
      *(undefined4 *)(__ptr + 6) = *param_3;
      *(undefined4 *)((long)__ptr + 0x32) = *(undefined4 *)((long)param_3 + 2);
      __ptr[0xb] = param_12;
      iVar1 = FUN_0045c8ac(__ptr + 2,0x10);
      if (iVar1 < 0) {
        FUN_00427ff0(2,"FT: Seq num nonce: out of random bytes");
        goto LAB_0043a310;
      }
      iVar1 = FUN_00429244(__ptr + 4);
      if (iVar1 < 0) goto LAB_0043a310;
      if (param_8 != 0 && param_9 != 0) {
        lVar2 = FUN_00429804(param_8,param_9);
        __ptr[7] = lVar2;
        __ptr[8] = param_9;
        if (lVar2 == 0) goto LAB_0043a310;
      }
      if (param_10 != 0 && param_11 != 0) {
        lVar2 = FUN_00429804(param_10,param_11);
        __ptr[9] = lVar2;
        __ptr[10] = param_11;
        if (lVar2 == 0) goto LAB_0043a310;
      }
      FUN_00425ee4(10,0,&LAB_00439d38,param_1,__ptr);
      local_50 = __ptr + 2;
      iVar1 = FUN_00438e90(param_7,0x20,0,0,local_60,0,param_1 + 0x170,4,&local_70,&uStack_68);
      if (-1 < iVar1) {
        *__ptr = *(undefined8 *)(param_2 + 0x60);
        __ptr[1] = param_2 + 0x60;
        *(undefined8 **)(*(long *)(param_2 + 0x60) + 8) = __ptr;
        *(undefined8 **)(param_2 + 0x60) = __ptr;
        FUN_004385c0(param_1,param_3,4,local_70,uStack_68);
        free(local_70);
        return 0;
      }
    }
  }
  else {
    FUN_00427ff0(2,"FT: Sequence number queue too long");
  }
  __ptr = (undefined8 *)0x0;
LAB_0043a310:
  FUN_00427ff0(2,"FT: Failed to send sequence number request");
  if (__ptr != (undefined8 *)0x0) {
    free((void *)__ptr[9]);
    FUN_004279ac(__ptr[7],__ptr[8]);
    free(__ptr);
  }
  return 0xffffffff;
}

