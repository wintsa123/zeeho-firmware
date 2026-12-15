// 功能：功能未能确认；可见对 QTransform::type、QTransform::mapRect 的调用。
// rea decompile_all
// name: QRasterPaintEngine::clip
// address: 0x32e36c
// body: available
// range: 0x32e36c-0x32e56b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::clip(QVectorPath const&, Qt::ClipOperation) */

void __thiscall QRasterPaintEngine::clip(QRasterPaintEngine *this,undefined8 *param_1,int param_3)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  char cVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  undefined8 uVar12;
  void *pvVar13;
  long lVar14;
  double *pdVar15;
  void *pvVar16;
  double dVar17;
  double dVar18;
  undefined1 local_50 [16];
  double local_40;
  double dStack_38;
  void *local_30;
  double dStack_28;
  long local_20;
  void *pvStack_18;
  double local_10;
  double dStack_8;
  
  lVar14 = *(long *)(this + 0x18);
  lVar9 = FUN_003289a0();
  if (((param_3 != 2) || (*(long *)(lVar9 + 0x3f0) == 0)) ||
     ((*(byte *)(*(long *)(lVar9 + 0x3f0) + 0x48) & 6) != 0)) {
    iVar8 = QTransform::type((QTransform *)(lVar9 + 0xd0));
    if (iVar8 < 3) {
      pdVar15 = (double *)param_1[1];
      if ((*(uint *)((long)param_1 + 0x14) & 0x1f) != 0x11) {
        bVar6 = QVectorPath::isRect<double>(pdVar15,*(int *)(param_1 + 2));
        auVar5._8_8_ = local_50._8_8_;
        auVar5._0_8_ = local_50._0_8_;
        auVar4._8_8_ = local_50._8_8_;
        auVar4._0_8_ = local_50._0_8_;
        auVar3._8_8_ = local_50._8_8_;
        auVar3._0_8_ = local_50._0_8_;
        auVar2._8_8_ = local_50._8_8_;
        auVar2._0_8_ = local_50._0_8_;
        if ((!bVar6) ||
           ((piVar10 = (int *)*param_1, piVar10 != (int *)0x0 &&
            (((local_50 = auVar2, *piVar10 != 0 || (local_50 = auVar3, piVar10[1] != 1)) ||
             ((local_50 = auVar4, piVar10[2] != 1 || (local_50 = auVar5, piVar10[3] != 1))))))))
        goto LAB_0032e47c;
      }
      dVar18 = *pdVar15;
      dVar17 = pdVar15[1];
      pvVar16 = (void *)(pdVar15[4] - dVar18);
      dStack_28 = pdVar15[5] - dVar17;
      local_40 = dVar18;
      dStack_38 = dVar17;
      local_30 = pvVar16;
      local_20 = QTransform::mapRect((QRectF *)(lVar9 + 0xd0));
      pvStack_18 = pvVar16;
      local_10 = dVar17;
      dStack_8 = dVar18;
      local_50 = FUN_00250a34(&local_20);
      cVar7 = setClipRectInDeviceCoords(this,local_50,param_3);
      if (cVar7 != '\0') {
        return;
      }
    }
LAB_0032e47c:
    if (param_3 == 0) {
      FUN_0032bc24(lVar9);
      goto LAB_0032e488;
    }
  }
  if ((param_3 == 2) && (lVar11 = *(long *)(lVar9 + 0x3f0), lVar11 != 0)) {
    iVar8 = 2;
  }
  else {
    iVar8 = (*(long *)(lVar14 + 0x5e8) != 0) + 1;
    lVar11 = *(long *)(lVar14 + 0x5e8);
  }
  uVar1 = *(undefined4 *)(*(long *)(lVar14 + 0x210) + 0x24);
  pvVar16 = operator_new(0x50);
  FUN_0032bb9c(pvVar16,uVar1);
  FUN_0032bd00(pvVar16);
  local_10 = (double)CONCAT44(local_10._4_4_,iVar8);
  local_20 = lVar11;
  pvStack_18 = pvVar16;
  FUN_00332bc0(this);
  uVar12 = FUN_0031d1a8(*(undefined8 *)(lVar14 + 0x208),param_1);
  FUN_0032b42c(lVar14,uVar12,FUN_0032c1c8,&local_20,0);
  FUN_0032c2fc(pvVar16);
  if (((*(byte *)(lVar9 + 0x3fc) & 1) != 0) &&
     (pvVar13 = *(void **)(lVar9 + 0x3f0), pvVar13 != (void *)0x0)) {
    FUN_0032bbec(pvVar13);
    operator_delete(pvVar13);
  }
  *(void **)(lVar9 + 0x3f0) = pvVar16;
  *(byte *)(lVar9 + 0x3fc) = *(byte *)(lVar9 + 0x3fc) | 1;
LAB_0032e488:
  FUN_0032c8ac(lVar14,lVar9);
  return;
}

