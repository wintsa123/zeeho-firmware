// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: wsm_write_mib
// address: 0x152080
// body: available
// range: 0x152080-0x15217b inclusive
// range: 0x152180-0x152203 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
wsm_write_mib(long param_1,undefined2 param_2,void *param_3,size_t param_4,undefined4 param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  undefined2 *puVar6;
  void *__dest;
  undefined2 local_18 [4];
  void *local_10;
  size_t sStack_8;
  
  lVar1 = param_1 + 0x8b8;
  _mcount();
  lVar2 = param_1 + 0x8e0;
  local_18[0] = param_2;
  local_10 = param_3;
  sStack_8 = param_4;
  mutex_lock(lVar1);
  if (lVar2 == 0) {
LAB_001521c8:
    printk(&DAT_002c01c0,atbm_log,param_2);
    mutex_unlock(lVar1);
    uVar5 = 0xfffffff4;
  }
  else {
    puVar6 = *(undefined2 **)(param_1 + 0x8e8);
    if (*(undefined2 **)(param_1 + 0x8f0) < puVar6 + 1) {
      iVar4 = FUN_00150140(lVar2,2);
      if (iVar4 != 0) goto LAB_001521c8;
      puVar6 = *(undefined2 **)(param_1 + 0x8e8);
    }
    *puVar6 = param_2;
    lVar3 = *(long *)(param_1 + 0x8e8);
    puVar6 = (undefined2 *)(lVar3 + 2);
    *(undefined2 **)(param_1 + 0x8e8) = puVar6;
    if (*(ulong *)(param_1 + 0x8f0) < lVar3 + 4U) {
      iVar4 = FUN_00150140(lVar2,2);
      if (iVar4 != 0) goto LAB_001521c8;
      puVar6 = *(undefined2 **)(param_1 + 0x8e8);
    }
    *puVar6 = (short)param_4;
    __dest = (void *)(*(long *)(param_1 + 0x8e8) + 2);
    *(void **)(param_1 + 0x8e8) = __dest;
    if (*(ulong *)(param_1 + 0x8f0) < (long)__dest + param_4) {
      iVar4 = FUN_00150140(lVar2,param_4);
      if (iVar4 != 0) goto LAB_001521c8;
      __dest = *(void **)(param_1 + 0x8e8);
    }
    memcpy(__dest,param_3,param_4);
    *(size_t *)(param_1 + 0x8e8) = *(long *)(param_1 + 0x8e8) + param_4;
    iVar4 = FUN_00150a50(param_1,lVar2,local_18,6,15000,param_5);
    if (iVar4 == -3) {
      printk(&DAT_002c01f0,atbm_log,param_2);
    }
    else if (iVar4 != 0) goto LAB_001521c8;
    mutex_unlock(lVar1);
    uVar5 = 0;
  }
  return uVar5;
}

