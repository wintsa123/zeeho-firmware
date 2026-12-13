// 功能：功能未能确认；可见对 QByteArray::QByteArray、QByteArray::resize 的调用。
// rea decompile_all
// name: FUN_00262008
// address: 0x262008
// body: available
// range: 0x262008-0x2621b3 inclusive
// range: 0x2621c8-0x2621e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QByteArray * FUN_00262008(QByteArray *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined1 *local_8;
  
  puVar3 = (undefined8 *)**(undefined8 **)*param_2;
  puVar5 = *(undefined8 **)*puVar3;
  puVar6 = *(undefined8 **)*puVar5;
  iVar1 = *(int *)(**(long **)*puVar6 + 4) + *(int *)(*(long *)puVar6[1] + 4) +
          *(int *)(*(long *)puVar5[1] + 4) + *(int *)(*(long *)puVar3[1] + 4) +
          *(int *)(*(long *)((undefined8 *)*param_2)[1] + 4) + 5;
  QByteArray::QByteArray(param_1,iVar1,0);
  puVar6 = (undefined8 *)*param_2;
  puVar7 = (undefined8 *)*puVar6;
  puVar8 = (undefined8 *)*puVar7;
  puVar2 = (undefined1 *)(*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10));
  puVar9 = (undefined8 *)*puVar8;
  puVar10 = (undefined8 *)*puVar9;
  puVar11 = (undefined8 *)*puVar10;
  puVar3 = (undefined8 *)*puVar11;
  puVar5 = (undefined8 *)*puVar3;
  local_8 = puVar2;
  FUN_00261f38(*puVar5,&local_8);
  *local_8 = *(undefined1 *)puVar5[1];
  local_8 = local_8 + 1;
  FUN_00261f38(puVar3[1],&local_8);
  *local_8 = *(undefined1 *)puVar11[1];
  local_8 = local_8 + 1;
  FUN_00261f38(puVar10[1],&local_8);
  *local_8 = *(undefined1 *)puVar9[1];
  local_8 = local_8 + 1;
  FUN_00261f38(puVar8[1],&local_8);
  *local_8 = *(undefined1 *)puVar7[1];
  local_8 = local_8 + 1;
  FUN_00261f38(puVar6[1],&local_8);
  *local_8 = *(undefined1 *)param_2[1];
  lVar4 = (long)(local_8 + 1) - (long)puVar2;
  if (lVar4 != iVar1) {
    local_8 = local_8 + 1;
                    /* try { // try from 002621ac to 002621af has its CatchHandler @ 002621b4 */
    QByteArray::resize(param_1,(int)lVar4);
  }
  return param_1;
}

