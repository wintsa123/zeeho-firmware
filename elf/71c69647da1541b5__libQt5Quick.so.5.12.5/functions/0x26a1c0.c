// 功能：功能未能确认；可见对 invalidateAndRecycleBatch 的调用。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::cleanupBatches
// address: 0x26a1c0
// body: available
// range: 0x26a1c0-0x26a2ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::cleanupBatches(QDataBuffer<QSGBatchRenderer::Batch*>*) */

void __thiscall QSGBatchRenderer::Renderer::cleanupBatches(Renderer *this,QDataBuffer *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  
  uVar3 = *(uint *)(param_1 + 4);
  if (uVar3 != 0) {
    uVar6 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
    lVar10 = *(long *)(param_1 + 8);
    lVar2 = lVar10 + uVar6;
    for (lVar7 = (long)uVar6 >> 3; 0 < lVar7; lVar7 = lVar7 >> 1) {
      pvVar4 = operator_new(lVar7 << 3,(nothrow_t *)&std::nothrow);
      if (pvVar4 != (void *)0x0) {
        FUN_0026eab0(lVar10,lVar2,pvVar4,lVar7,&LAB_002627d4);
        goto LAB_0026a270;
      }
    }
    pvVar4 = (void *)0x0;
    FUN_0026e528(lVar10,lVar2,&LAB_002627d4);
LAB_0026a270:
    operator_delete(pvVar4,(nothrow_t *)&std::nothrow);
    uVar6 = 0;
    do {
      uVar5 = uVar6;
      uVar8 = uVar5 & 0xffffffff;
      if (*(int *)(param_1 + 4) <= (int)uVar5) goto LAB_0026a230;
      uVar6 = uVar5 + 1;
    } while (**(long **)(*(long *)(param_1 + 8) + uVar5 * 8) != 0);
    uVar6 = -(uVar8 >> 0x1f) & 0xfffffff800000000 | uVar8 << 3;
    for (uVar9 = uVar5 & 0xffffffff; (int)uVar9 < *(int *)(param_1 + 4);
        uVar9 = (ulong)((int)uVar9 + 1)) {
      puVar1 = (undefined8 *)(*(long *)(param_1 + 8) + uVar6);
      uVar6 = uVar6 + 8;
      invalidateAndRecycleBatch(this,(Batch *)*puVar1);
    }
LAB_0026a230:
    FUN_0026c2b4(param_1,uVar8);
    *(int *)(param_1 + 4) = (int)uVar5;
  }
  return;
}

