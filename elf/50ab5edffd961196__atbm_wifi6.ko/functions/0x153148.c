// 功能：功能未能确认；可见对 _mcount、down 的调用。
// rea decompile_all
// name: wsm_join
// address: 0x153148
// body: available
// range: 0x153148-0x153687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wsm_join(long param_1,undefined1 *param_2,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  undefined1 *puVar11;
  
  lVar1 = param_1 + 0xb88;
  lVar2 = param_1 + 0x8b8;
  _mcount();
  lVar3 = param_1 + 0x8e0;
  down(lVar1);
  mutex_lock(lVar2);
  if (lVar3 == 0) {
LAB_00153480:
    mutex_unlock(lVar2);
    up(lVar1);
    return 0xfffffff4;
  }
  puVar11 = *(undefined1 **)(param_1 + 0x8e8);
  if (*(undefined1 **)(param_1 + 0x8f0) < puVar11 + 1) {
    iVar7 = FUN_00150140(lVar3,1);
    if (iVar7 != 0) goto LAB_00153480;
    puVar11 = *(undefined1 **)(param_1 + 0x8e8);
  }
  *puVar11 = *param_2;
  lVar4 = *(long *)(param_1 + 0x8e8);
  puVar11 = (undefined1 *)(lVar4 + 1);
  *(undefined1 **)(param_1 + 0x8e8) = puVar11;
  if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 2U) {
    iVar7 = FUN_00150140(lVar3,1);
    if (iVar7 != 0) goto LAB_00153480;
    puVar11 = *(undefined1 **)(param_1 + 0x8e8);
  }
  *puVar11 = param_2[1];
  lVar4 = *(long *)(param_1 + 0x8e8);
  puVar10 = (undefined2 *)(lVar4 + 1);
  *(undefined2 **)(param_1 + 0x8e8) = puVar10;
  if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 3U) {
    iVar7 = FUN_00150140(lVar3,2);
    if (iVar7 != 0) goto LAB_00153480;
    puVar10 = *(undefined2 **)(param_1 + 0x8e8);
  }
  *puVar10 = *(undefined2 *)(param_2 + 2);
  lVar4 = *(long *)(param_1 + 0x8e8);
  puVar9 = (undefined4 *)(lVar4 + 2);
  *(undefined4 **)(param_1 + 0x8e8) = puVar9;
  if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 8U) {
    iVar7 = FUN_00150140(lVar3,6);
    if (iVar7 != 0) goto LAB_00153480;
    puVar9 = *(undefined4 **)(param_1 + 0x8e8);
  }
  *puVar9 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)((long)puVar9 + 2) = *(undefined4 *)(param_2 + 6);
  lVar4 = *(long *)(param_1 + 0x8e8);
  puVar10 = (undefined2 *)(lVar4 + 6);
  *(undefined2 **)(param_1 + 0x8e8) = puVar10;
  if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 8U) {
    iVar7 = FUN_00150140(lVar3,2);
    if (iVar7 != 0) goto LAB_00153480;
    puVar10 = *(undefined2 **)(param_1 + 0x8e8);
  }
  *puVar10 = *(undefined2 *)(param_2 + 10);
  lVar4 = *(long *)(param_1 + 0x8e8);
  puVar11 = (undefined1 *)(lVar4 + 2);
  *(undefined1 **)(param_1 + 0x8e8) = puVar11;
  if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 3U) {
    iVar7 = FUN_00150140(lVar3,1);
    if (iVar7 != 0) goto LAB_00153480;
    puVar11 = *(undefined1 **)(param_1 + 0x8e8);
  }
  *puVar11 = param_2[0xc];
  lVar4 = *(long *)(param_1 + 0x8e8);
  puVar11 = (undefined1 *)(lVar4 + 1);
  *(undefined1 **)(param_1 + 0x8e8) = puVar11;
  if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 2U) {
    iVar7 = FUN_00150140(lVar3,1);
    if (iVar7 != 0) goto LAB_00153480;
    puVar11 = *(undefined1 **)(param_1 + 0x8e8);
  }
  *puVar11 = param_2[0xd];
  lVar4 = *(long *)(param_1 + 0x8e8);
  puVar11 = (undefined1 *)(lVar4 + 1);
  *(undefined1 **)(param_1 + 0x8e8) = puVar11;
  if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 2U) {
    iVar7 = FUN_00150140(lVar3,1);
    if (iVar7 != 0) goto LAB_00153480;
    puVar11 = *(undefined1 **)(param_1 + 0x8e8);
  }
  *puVar11 = param_2[0xe];
  lVar4 = *(long *)(param_1 + 0x8e8);
  puVar11 = (undefined1 *)(lVar4 + 1);
  *(undefined1 **)(param_1 + 0x8e8) = puVar11;
  if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 2U) {
    iVar7 = FUN_00150140(lVar3,1);
    if (iVar7 != 0) goto LAB_00153480;
    puVar11 = *(undefined1 **)(param_1 + 0x8e8);
  }
  *puVar11 = param_2[0xf];
  lVar4 = *(long *)(param_1 + 0x8e8);
  puVar9 = (undefined4 *)(lVar4 + 1);
  *(undefined4 **)(param_1 + 0x8e8) = puVar9;
  if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 5U) {
    iVar7 = FUN_00150140(lVar3,4);
    if (iVar7 != 0) goto LAB_00153480;
    puVar9 = *(undefined4 **)(param_1 + 0x8e8);
  }
  *puVar9 = *(undefined4 *)(param_2 + 0x10);
  lVar4 = *(long *)(param_1 + 0x8e8);
  puVar8 = (undefined8 *)(lVar4 + 4);
  *(undefined8 **)(param_1 + 0x8e8) = puVar8;
  if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 0x24U) {
    iVar7 = FUN_00150140(lVar3,0x20);
    if (iVar7 != 0) goto LAB_00153480;
    puVar8 = *(undefined8 **)(param_1 + 0x8e8);
  }
  uVar5 = *(undefined8 *)(param_2 + 0x1c);
  *puVar8 = *(undefined8 *)(param_2 + 0x14);
  puVar8[1] = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x2c);
  puVar8[2] = *(undefined8 *)(param_2 + 0x24);
  puVar8[3] = uVar5;
  lVar4 = *(long *)(param_1 + 0x8e8);
  puVar9 = (undefined4 *)(lVar4 + 0x20);
  *(undefined4 **)(param_1 + 0x8e8) = puVar9;
  if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 0x24U) {
    iVar7 = FUN_00150140(lVar3,4);
    if (iVar7 != 0) goto LAB_00153480;
    puVar9 = *(undefined4 **)(param_1 + 0x8e8);
  }
  *puVar9 = *(undefined4 *)(param_2 + 0x34);
  lVar4 = *(long *)(param_1 + 0x8e8);
  puVar9 = (undefined4 *)(lVar4 + 4);
  *(undefined4 **)(param_1 + 0x8e8) = puVar9;
  if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 8U) {
    iVar7 = FUN_00150140(lVar3,4);
    if (iVar7 != 0) goto LAB_00153480;
    puVar9 = *(undefined4 **)(param_1 + 0x8e8);
  }
  *puVar9 = *(undefined4 *)(param_2 + 0x38);
  lVar4 = *(long *)(param_1 + 0x8e8);
  puVar9 = (undefined4 *)(lVar4 + 4);
  *(undefined4 **)(param_1 + 0x8e8) = puVar9;
  if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 8U) {
    iVar7 = FUN_00150140(lVar3,4);
    if (iVar7 != 0) goto LAB_00153480;
    puVar9 = *(undefined4 **)(param_1 + 0x8e8);
  }
  *puVar9 = *(undefined4 *)(param_2 + 0x3c);
  lVar4 = *(long *)(param_1 + 0x8e8);
  puVar9 = (undefined4 *)(lVar4 + 4);
  *(undefined4 **)(param_1 + 0x8e8) = puVar9;
  if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 10U) {
    iVar7 = FUN_00150140(lVar3,6);
    if (iVar7 != 0) goto LAB_00153480;
    puVar9 = *(undefined4 **)(param_1 + 0x8e8);
  }
  *puVar9 = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)((long)puVar9 + 2) = *(undefined4 *)(param_2 + 0x42);
  lVar4 = *(long *)(param_1 + 0x8e8);
  puVar10 = (undefined2 *)(lVar4 + 6);
  *(undefined2 **)(param_1 + 0x8e8) = puVar10;
  if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 8U) {
    iVar7 = FUN_00150140(lVar3,2);
    if (iVar7 != 0) goto LAB_00153480;
    puVar10 = *(undefined2 **)(param_1 + 0x8e8);
  }
  *puVar10 = *(undefined2 *)(param_2 + 0x46);
  lVar4 = *(long *)(param_1 + 0x8e8);
  puVar11 = (undefined1 *)(lVar4 + 2);
  *(undefined1 **)(param_1 + 0x8e8) = puVar11;
  if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 3U) {
    iVar7 = FUN_00150140(lVar3,1);
    if (iVar7 != 0) goto LAB_00153480;
    puVar11 = *(undefined1 **)(param_1 + 0x8e8);
  }
  *puVar11 = param_2[0x48];
  lVar4 = *(long *)(param_1 + 0x8e8);
  puVar11 = (undefined1 *)(lVar4 + 1);
  *(undefined1 **)(param_1 + 0x8e8) = puVar11;
  if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 2U) {
    iVar7 = FUN_00150140(lVar3,1);
    if (iVar7 != 0) goto LAB_00153480;
    puVar11 = *(undefined1 **)(param_1 + 0x8e8);
  }
  *puVar11 = param_2[0x49];
  lVar4 = *(long *)(param_1 + 0x8e8);
  puVar11 = (undefined1 *)(lVar4 + 1);
  *(undefined1 **)(param_1 + 0x8e8) = puVar11;
  if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 2U) {
    iVar7 = FUN_00150140(lVar3,1);
    if (iVar7 != 0) goto LAB_00153480;
    puVar11 = *(undefined1 **)(param_1 + 0x8e8);
  }
  *puVar11 = param_2[0x4a];
  lVar4 = *(long *)(param_1 + 0x8e8);
  puVar11 = (undefined1 *)(lVar4 + 1);
  *(undefined1 **)(param_1 + 0x8e8) = puVar11;
  if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 2U) {
    iVar7 = FUN_00150140(lVar3,1);
    if (iVar7 != 0) goto LAB_00153480;
    puVar11 = *(undefined1 **)(param_1 + 0x8e8);
  }
  *puVar11 = param_2[0x4b];
  *(long *)(param_1 + 0x8e8) = *(long *)(param_1 + 0x8e8) + 1;
  *(undefined4 *)(param_1 + 0xb20) = 0xffffffff;
  uVar6 = FUN_00150a50(param_1,lVar3,param_2,0xb,0x1194,param_3);
  mutex_unlock(lVar2);
  up(lVar1);
  return uVar6;
}

