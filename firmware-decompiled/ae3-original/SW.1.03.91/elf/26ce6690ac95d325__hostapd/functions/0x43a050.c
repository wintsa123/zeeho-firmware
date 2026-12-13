// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0043a050
// address: 0x43a050
// body: available
// range: 0x43a050-0x43a20b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0043a050(long param_1,undefined4 *param_2,void *param_3,size_t param_4,undefined8 *param_5,
            undefined4 param_6,int *param_7,int param_8,int param_9,void *param_10,size_t param_11,
            void *param_12,size_t param_13)

{
  int iVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 uVar4;
  long lVar5;
  long local_10 [2];
  
  iVar1 = *(int *)(param_1 + 0x11c);
  lVar5 = *(long *)(param_1 + 0x180);
  FUN_00429244(local_10);
  if ((iVar1 != 0) && (param_8 == 0 || iVar1 < param_8)) {
    param_8 = iVar1;
  }
  puVar2 = (undefined8 *)FUN_00429770(0xa8);
  if (puVar2 == (undefined8 *)0x0) {
LAB_0043a114:
    uVar4 = 0xffffffff;
  }
  else {
    memcpy(puVar2 + 2,param_3,param_4);
    puVar2[10] = param_4;
    uVar4 = param_5[1];
    puVar2[0xb] = *param_5;
    puVar2[0xc] = uVar4;
    *(undefined4 *)(puVar2 + 0xd) = *param_2;
    *(undefined4 *)((long)puVar2 + 0x6a) = *(undefined4 *)((long)param_2 + 2);
    *(undefined4 *)(puVar2 + 0xe) = param_6;
    if ((param_7 != (int *)0x0) && (*param_7 != 0)) {
      pvVar3 = (void *)FUN_00429770(0x88);
      puVar2[0xf] = pvVar3;
      if (pvVar3 == (void *)0x0) {
        FUN_004279ac(puVar2,0xa8);
        goto LAB_0043a114;
      }
      memcpy(pvVar3,param_7,0x88);
    }
    if (param_10 != (void *)0x0) {
      pvVar3 = malloc(param_11);
      puVar2[0x10] = pvVar3;
      if (pvVar3 != (void *)0x0) {
        memcpy(pvVar3,param_10,param_11);
        puVar2[0x11] = param_11;
      }
    }
    if (param_12 != (void *)0x0) {
      pvVar3 = malloc(param_13);
      puVar2[0x12] = pvVar3;
      if (pvVar3 != (void *)0x0) {
        memcpy(pvVar3,param_12,param_13);
        puVar2[0x13] = param_13;
      }
    }
    if (0 < param_9) {
      puVar2[0x14] = local_10[0] + param_9;
    }
    *puVar2 = *(undefined8 *)(lVar5 + 0x10);
    puVar2[1] = (undefined8 *)(lVar5 + 0x10);
    *(undefined8 **)(*(long *)(lVar5 + 0x10) + 8) = puVar2;
    *(undefined8 **)(lVar5 + 0x10) = puVar2;
    if (0 < param_8) {
      FUN_00425ee4(param_8 + 1,0,&LAB_004390cc,puVar2,0);
    }
    if (0 < param_9) {
      FUN_00425ee4(param_9 + 1,0,&LAB_004390cc,puVar2,0);
    }
    uVar4 = 0;
  }
  return uVar4;
}

