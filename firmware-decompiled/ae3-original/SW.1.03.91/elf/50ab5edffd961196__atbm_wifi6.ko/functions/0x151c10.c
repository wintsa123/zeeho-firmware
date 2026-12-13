// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: wsm_configuration
// address: 0x151c10
// body: available
// range: 0x151c10-0x151e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wsm_configuration(long param_1,undefined4 *param_2,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  short *psVar6;
  undefined4 *puVar7;
  undefined2 *puVar8;
  void *__dest;
  undefined4 *puVar9;
  size_t __n;
  
  lVar1 = param_1 + 0x8b8;
  lVar2 = param_1 + 0x8e0;
  _mcount();
  mutex_lock(lVar1);
  if (lVar2 == 0) {
LAB_00151da8:
    mutex_unlock(lVar1);
    return 0xfffffff4;
  }
  puVar7 = *(undefined4 **)(param_1 + 0x8e8);
  if (*(undefined4 **)(param_1 + 0x8f0) < puVar7 + 1) {
    iVar5 = FUN_00150140(lVar2,4);
    if (iVar5 != 0) goto LAB_00151da8;
    puVar7 = *(undefined4 **)(param_1 + 0x8e8);
  }
  *puVar7 = *param_2;
  lVar3 = *(long *)(param_1 + 0x8e8);
  puVar7 = (undefined4 *)(lVar3 + 4);
  *(undefined4 **)(param_1 + 0x8e8) = puVar7;
  if (*(ulong *)(param_1 + 0x8f0) < lVar3 + 8U) {
    iVar5 = FUN_00150140(lVar2,4);
    if (iVar5 != 0) goto LAB_00151da8;
    puVar7 = *(undefined4 **)(param_1 + 0x8e8);
  }
  *puVar7 = param_2[1];
  lVar3 = *(long *)(param_1 + 0x8e8);
  puVar7 = (undefined4 *)(lVar3 + 4);
  *(undefined4 **)(param_1 + 0x8e8) = puVar7;
  if (*(ulong *)(param_1 + 0x8f0) < lVar3 + 8U) {
    iVar5 = FUN_00150140(lVar2,4);
    if (iVar5 != 0) goto LAB_00151da8;
    puVar7 = *(undefined4 **)(param_1 + 0x8e8);
  }
  *puVar7 = param_2[2];
  lVar3 = *(long *)(param_1 + 0x8e8);
  psVar6 = (short *)(lVar3 + 4);
  *(short **)(param_1 + 0x8e8) = psVar6;
  if (*(ulong *)(param_1 + 0x8f0) < lVar3 + 6U) {
    iVar5 = FUN_00150140(lVar2,2);
    if (iVar5 != 0) goto LAB_00151da8;
    psVar6 = *(short **)(param_1 + 0x8e8);
  }
  *psVar6 = (short)param_2[8] + 0xc;
  lVar3 = *(long *)(param_1 + 0x8e8);
  puVar8 = (undefined2 *)(lVar3 + 2);
  *(undefined2 **)(param_1 + 0x8e8) = puVar8;
  if (*(ulong *)(param_1 + 0x8f0) < lVar3 + 4U) {
    iVar5 = FUN_00150140(lVar2,2);
    if (iVar5 != 0) goto LAB_00151da8;
    puVar8 = *(undefined2 **)(param_1 + 0x8e8);
  }
  *puVar8 = 1;
  lVar3 = *(long *)(param_1 + 0x8e8);
  puVar7 = (undefined4 *)(lVar3 + 2);
  *(undefined4 **)(param_1 + 0x8e8) = puVar7;
  if (*(ulong *)(param_1 + 0x8f0) < lVar3 + 8U) {
    iVar5 = FUN_00150140(lVar2,6);
    if (iVar5 != 0) goto LAB_00151da8;
    puVar7 = *(undefined4 **)(param_1 + 0x8e8);
  }
  puVar9 = *(undefined4 **)(param_2 + 4);
  *puVar7 = *puVar9;
  *(undefined4 *)((long)puVar7 + 2) = *(undefined4 *)((long)puVar9 + 2);
  lVar3 = *(long *)(param_1 + 0x8e8);
  puVar8 = (undefined2 *)(lVar3 + 6);
  *(undefined2 **)(param_1 + 0x8e8) = puVar8;
  if (*(ulong *)(param_1 + 0x8f0) < lVar3 + 8U) {
    iVar5 = FUN_00150140(lVar2,2);
    if (iVar5 != 0) goto LAB_00151da8;
    puVar8 = *(undefined2 **)(param_1 + 0x8e8);
  }
  *puVar8 = 5;
  __dest = (void *)(*(long *)(param_1 + 0x8e8) + 2);
  *(void **)(param_1 + 0x8e8) = __dest;
  __n = (size_t)(uint)param_2[8];
  if (*(ulong *)(param_1 + 0x8f0) < (long)__dest + __n) {
    iVar5 = FUN_00150140(lVar2,__n);
    if (iVar5 != 0) goto LAB_00151da8;
    __n = (size_t)(uint)param_2[8];
    __dest = *(void **)(param_1 + 0x8e8);
  }
  memcpy(__dest,*(void **)(param_2 + 6),__n);
  *(ulong *)(param_1 + 0x8e8) = *(long *)(param_1 + 0x8e8) + (ulong)(uint)param_2[8];
  uVar4 = FUN_00150a50(param_1,lVar2,param_2,9,15000,param_3);
  mutex_unlock(lVar1);
  return uVar4;
}

