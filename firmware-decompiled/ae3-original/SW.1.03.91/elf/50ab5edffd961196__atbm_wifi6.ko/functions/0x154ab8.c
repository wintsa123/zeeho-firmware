// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: wsm_map_link
// address: 0x154ab8
// body: available
// range: 0x154ab8-0x154c13 inclusive
// range: 0x154c18-0x154cb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wsm_map_link(long param_1,undefined4 *param_2,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined2 *puVar9;
  undefined8 *puVar10;
  
  lVar1 = param_1 + 0x8b8;
  lVar2 = param_1 + 0x8e0;
  _mcount();
  mutex_lock(lVar1);
  if (lVar2 == 0) {
LAB_00154c60:
    mutex_unlock(lVar1);
    uVar5 = 0xfffffff4;
  }
  else {
    puVar7 = *(undefined4 **)(param_1 + 0x8e8);
    if (*(ulong *)(param_1 + 0x8f0) < (long)puVar7 + 6U) {
      iVar6 = FUN_00150140(lVar2,6);
      if (iVar6 != 0) goto LAB_00154c60;
      puVar7 = *(undefined4 **)(param_1 + 0x8e8);
    }
    *puVar7 = *param_2;
    *(undefined4 *)((long)puVar7 + 2) = *(undefined4 *)((long)param_2 + 2);
    lVar3 = *(long *)(param_1 + 0x8e8);
    puVar8 = (undefined1 *)(lVar3 + 6);
    *(undefined1 **)(param_1 + 0x8e8) = puVar8;
    if (*(ulong *)(param_1 + 0x8f0) < lVar3 + 7U) {
      iVar6 = FUN_00150140(lVar2,1);
      if (iVar6 != 0) goto LAB_00154c60;
      puVar8 = *(undefined1 **)(param_1 + 0x8e8);
    }
    *puVar8 = *(undefined1 *)((long)param_2 + 6);
    lVar3 = *(long *)(param_1 + 0x8e8);
    puVar8 = (undefined1 *)(lVar3 + 1);
    *(undefined1 **)(param_1 + 0x8e8) = puVar8;
    if (*(ulong *)(param_1 + 0x8f0) < lVar3 + 2U) {
      iVar6 = FUN_00150140(lVar2,1);
      if (iVar6 != 0) goto LAB_00154c60;
      puVar8 = *(undefined1 **)(param_1 + 0x8e8);
    }
    *puVar8 = *(undefined1 *)((long)param_2 + 7);
    lVar3 = *(long *)(param_1 + 0x8e8);
    puVar8 = (undefined1 *)(lVar3 + 1);
    *(undefined1 **)(param_1 + 0x8e8) = puVar8;
    if (*(ulong *)(param_1 + 0x8f0) < lVar3 + 2U) {
      iVar6 = FUN_00150140(lVar2,1);
      if (iVar6 != 0) goto LAB_00154c60;
      puVar8 = *(undefined1 **)(param_1 + 0x8e8);
    }
    *puVar8 = *(undefined1 *)(param_2 + 2);
    lVar3 = *(long *)(param_1 + 0x8e8);
    puVar9 = (undefined2 *)(lVar3 + 1);
    *(undefined2 **)(param_1 + 0x8e8) = puVar9;
    if (*(ulong *)(param_1 + 0x8f0) < lVar3 + 4U) {
      iVar6 = FUN_00150140(lVar2,3);
      if (iVar6 != 0) goto LAB_00154c60;
      puVar9 = *(undefined2 **)(param_1 + 0x8e8);
    }
    *puVar9 = *(undefined2 *)((long)param_2 + 9);
    *(undefined1 *)(puVar9 + 1) = *(undefined1 *)((long)param_2 + 0xb);
    lVar3 = *(long *)(param_1 + 0x8e8);
    puVar10 = (undefined8 *)(lVar3 + 3);
    *(undefined8 **)(param_1 + 0x8e8) = puVar10;
    if (*(ulong *)(param_1 + 0x8f0) < lVar3 + 0x1bU) {
      iVar6 = FUN_00150140(lVar2,0x18);
      if (iVar6 != 0) goto LAB_00154c60;
      puVar10 = *(undefined8 **)(param_1 + 0x8e8);
    }
    uVar4 = *(undefined8 *)(param_2 + 5);
    *puVar10 = *(undefined8 *)(param_2 + 3);
    puVar10[1] = uVar4;
    puVar10[2] = *(undefined8 *)(param_2 + 7);
    *(long *)(param_1 + 0x8e8) = *(long *)(param_1 + 0x8e8) + 0x18;
    uVar5 = FUN_00150a50(param_1,lVar2,0,0x1c,15000,param_3);
    mutex_unlock(lVar1);
  }
  return uVar5;
}

