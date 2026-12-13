// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: QThreadPoolPrivate::enqueueTask
// address: 0x1a7da0
// body: available
// range: 0x1a7da0-0x1a7f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QThreadPoolPrivate::enqueueTask(QRunnable*, int) */

void __thiscall
QThreadPoolPrivate::enqueueTask(QThreadPoolPrivate *this,QRunnable *param_1,int param_2)

{
  int iVar1;
  QThreadPoolPrivate *pQVar2;
  undefined8 *puVar3;
  void *__src;
  char cVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int *piVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  if (*(int *)(param_1 + 8) != -1) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  pQVar2 = this + 0x90;
  puVar5 = (undefined8 *)FUN_001a8b20(pQVar2);
  lVar9 = *(long *)(this + 0x90);
  puVar3 = (undefined8 *)(lVar9 + *(long *)(lVar9 + 0x10));
  puVar6 = puVar3;
  while( true ) {
    if (puVar5 == puVar6) {
      puVar6 = puVar3;
      lVar9 = (long)*(int *)(lVar9 + 4);
      while (0 < lVar9) {
        lVar11 = lVar9 >> 1;
        cVar4 = FUN_001a89ec(param_2,puVar6[lVar11]);
        if (cVar4 == '\0') {
          puVar6 = puVar6 + lVar11 + 1;
          lVar9 = (lVar9 - lVar11) + -1;
        }
        else {
          lVar9 = lVar11;
        }
      }
      piVar7 = operator_new(0x810);
      uVar8 = (long)puVar6 - (long)puVar3 >> 3;
      *piVar7 = param_2;
      piVar7[1] = 0;
      piVar7[2] = 0;
      uVar8 = -(uVar8 >> 0x1f & 1) & 0xfffffff800000000 | (uVar8 & 0xffffffff) << 3;
      *(QRunnable **)(piVar7 + 4) = param_1;
      FUN_001a9114(pQVar2);
      cVar4 = FUN_0019a450(*(undefined8 *)(this + 0x90));
      lVar9 = *(long *)(this + 0x90);
      if ((cVar4 != '\0') || ((int)(*(uint *)(lVar9 + 8) & 0x7fffffff) <= *(int *)(lVar9 + 4))) {
        FUN_001a8f78(pQVar2,*(int *)(lVar9 + 4),*(int *)(lVar9 + 4) + 1,8);
      }
      lVar10 = *(long *)(this + 0x90);
      lVar9 = uVar8 + *(long *)(lVar10 + 0x10);
      __src = (void *)(lVar10 + lVar9);
      memmove((void *)((long)__src + 8),__src,((long)*(int *)(lVar10 + 4) - ((long)uVar8 >> 3)) * 8)
      ;
      lVar11 = *(long *)(this + 0x90);
      *(int **)(lVar10 + lVar9) = piVar7;
      *(int *)(lVar11 + 4) = *(int *)(lVar11 + 4) + 1;
      return;
    }
    piVar7 = (int *)*puVar6;
    if ((*piVar7 == param_2) && (piVar7[2] < 0xff)) break;
    puVar6 = puVar6 + 1;
  }
  iVar1 = piVar7[2] + 1;
  piVar7[2] = iVar1;
  *(QRunnable **)(piVar7 + (long)iVar1 * 2 + 4) = param_1;
  return;
}

