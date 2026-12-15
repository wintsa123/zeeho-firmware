// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: QQuickWindowPrivate::mergePointerTargets
// address: 0x2c7520
// body: available
// range: 0x2c7520-0x2c76c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::mergePointerTargets(QVector<QQuickItem*> const&, QVector<QQuickItem*>
   const&) const */

void QQuickWindowPrivate::mergePointerTargets(QVector *param_1,QVector *param_2)

{
  void *__src;
  long *plVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  long *plVar5;
  long *in_x2;
  long lVar6;
  long *in_x8;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  uint uVar13;
  ulong uVar14;
  
  FUN_002cf740();
  uVar14 = (ulong)*(uint *)(*in_x8 + 4);
  uVar13 = *(int *)(*in_x2 + 4) - 1;
  uVar7 = (ulong)uVar13;
  uVar8 = -(ulong)(uVar13 >> 0x1f) & 0xfffffff800000000 | uVar7 << 3;
  do {
    if ((int)uVar7 < 0) {
      return;
    }
    lVar11 = *in_x2;
    lVar6 = *in_x8;
    iVar2 = *(int *)(lVar6 + 4);
    lVar10 = uVar8 + *(long *)(lVar11 + 0x10);
    uVar13 = (uint)uVar14;
    if ((int)uVar13 < 0) {
      uVar4 = uVar13 + iVar2;
LAB_002c7588:
      uVar9 = (ulong)uVar4;
      if (-1 < (int)uVar4) goto LAB_002c7664;
    }
    else {
      if (iVar2 <= (int)uVar13) {
        uVar4 = iVar2 - 1;
        goto LAB_002c7588;
      }
      uVar9 = uVar14;
LAB_002c7664:
      plVar1 = (long *)(lVar6 + *(long *)(lVar6 + 0x10));
      plVar5 = (long *)(lVar6 + *(long *)(lVar6 + 0x10) + (long)(int)uVar9 * 8 + 8);
      do {
        if (plVar1 == plVar5) goto LAB_002c758c;
        plVar5 = plVar5 + -1;
      } while (*plVar5 != *(long *)(lVar11 + lVar10));
      uVar4 = (uint)((long)plVar5 - (long)plVar1 >> 3);
      if (-1 < (int)uVar4) {
        uVar13 = uVar4;
      }
      uVar14 = (ulong)uVar13;
    }
LAB_002c758c:
    uVar9 = -(uVar14 >> 0x1f) & 0xfffffff800000000 | uVar14 << 3;
    if ((int)uVar14 == iVar2) {
LAB_002c75b0:
      lVar6 = FUN_002cf9c0();
      uVar12 = *(undefined8 *)(lVar11 + lVar10);
      lVar10 = (lVar6 + uVar9) - (*in_x8 + *(long *)(*in_x8 + 0x10));
      cVar3 = FUN_002cf97c();
      if ((cVar3 == '\0') || ((int)(*(uint *)(*in_x8 + 8) & 0x7fffffff) <= *(int *)(*in_x8 + 4))) {
        FUN_002bede8();
      }
      lVar11 = *in_x8;
      lVar6 = lVar10 + *(long *)(lVar11 + 0x10);
      __src = (void *)(lVar11 + lVar6);
      memmove((void *)((long)__src + 8),__src,((long)*(int *)(lVar11 + 4) - (lVar10 >> 3)) * 8);
      lVar10 = *in_x8;
      *(undefined8 *)(lVar11 + lVar6) = uVar12;
      *(int *)(lVar10 + 4) = *(int *)(lVar10 + 4) + 1;
    }
    else if (*(long *)(lVar11 + lVar10) != *(long *)(lVar6 + uVar9 + *(long *)(lVar6 + 0x10)))
    goto LAB_002c75b0;
    uVar7 = (ulong)((int)uVar7 - 1);
    uVar8 = uVar8 - 8;
  } while( true );
}

