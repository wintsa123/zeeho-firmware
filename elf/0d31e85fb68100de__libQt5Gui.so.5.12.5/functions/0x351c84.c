// 功能：QPdfEnginePrivate：绘制 TextItem。
// rea decompile_all
// name: QPdfEnginePrivate::drawTextItem
// address: 0x351c84
// body: available
// range: 0x351c84-0x3524f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEnginePrivate::drawTextItem(QPointF const&, QTextItemInt const&) */

void __thiscall
QPdfEnginePrivate::drawTextItem(QPdfEnginePrivate *this,QPointF *param_1,QTextItemInt *param_2)

{
  char *pcVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  QPaintEngine *this_00;
  ulong uVar7;
  undefined8 ****ppppuVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 ***pppuVar12;
  undefined1 uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  double dVar18;
  double dVar19;
  undefined1 local_d0f;
  undefined1 local_d0e;
  undefined1 local_d0d;
  undefined4 local_d0c;
  double local_d08;
  double local_d00;
  double local_cf8;
  double local_cf0;
  undefined8 *local_ce8;
  undefined8 *puStack_ce0;
  undefined8 *local_cd8;
  undefined8 *puStack_cd0;
  long local_cc8;
  undefined8 **local_cc0;
  undefined1 *puStack_cb8;
  undefined8 ***local_cb0;
  undefined8 **local_ca8;
  undefined8 ****local_ca0;
  undefined1 *local_c98;
  undefined *****local_c90;
  undefined8 **local_c88 [2];
  undefined8 *****local_c78;
  undefined1 *puStack_c70;
  undefined8 local_c20;
  undefined1 *local_c18;
  undefined1 local_c10 [1024];
  QString *local_810;
  undefined8 **local_808;
  undefined8 *local_800 [256];
  
  this_00 = *(QPaintEngine **)(this + 0x10);
  cVar3 = QTextFormat::boolProperty((int)param_2 + 0x18);
  if (cVar3 != '\0') {
    dVar16 = (double)(*(long **)(param_2 + 0x78))[6];
    uVar7 = (**(code **)(**(long **)(param_2 + 0x78) + 0x30))();
    if ((uVar7 & 4) == 0) {
      dVar15 = 1.0;
    }
    else {
      dVar15 = (double)(*(ushort *)(*(long *)(param_2 + 0x78) + 0x3c) >> 2 & 0xfff) / 100.0;
    }
    QTransform::QTransform((QTransform *)&local_c20);
    QTransform::QTransform((QTransform *)&local_810,dVar15 * dVar16,0.0,0.0,dVar16,0.0,0.0);
    memcpy((QTransform *)&local_c20,(QTransform *)&local_810,0x58);
    QTransform::QTransform
              ((QTransform *)&local_810,1.0,0.0,0.0,-1.0,*(double *)param_1,*(double *)(param_1 + 8)
              );
    QTransform::operator*=((QTransform *)&local_c20,(QTransform *)&local_810);
    QTransform::operator*=((QTransform *)&local_c20,(QTransform *)(this + 0xc0));
    pageMatrix();
    QTransform::operator*=((QTransform *)&local_c20,(QTransform *)&local_810);
    QTransform::map((QTransform *)&local_c20,0.0,0.0,&local_d08,&local_d00);
    QTransform::map((QTransform *)&local_c20,((double)*(int *)(param_2 + 8) * 0.015625) / dVar16,
                    ((double)*(int *)(param_2 + 4) * 0.015625 - (double)*(int *)param_2 * 0.015625)
                    / dVar16,&local_cf8,&local_cf0);
    local_d0c = addXrefEntry(this,-1,true);
    local_ce8 = &QArrayData::shared_null;
    puStack_ce0 = &QArrayData::shared_null;
    local_cd8 = &QArrayData::shared_null;
    puStack_cd0 = &QArrayData::shared_null;
    QByteArray::setNum(local_d08,(char)&local_ce8,0x66);
    QByteArray::setNum(local_d00,(char)&puStack_ce0,0x66);
    QByteArray::setNum(local_cf8,(char)&local_cd8,0x66);
    QByteArray::setNum(local_cf0,(char)&puStack_cd0,0x66);
    puStack_cb8 = &local_d0f;
    local_cb0 = &local_cc0;
    local_ca0 = &local_cb0;
    local_d0f = 0x20;
    local_d0e = 0x20;
    local_d0d = 0x20;
    puStack_c70 = &local_d0d;
    local_c98 = &local_d0e;
    local_c90 = (undefined *****)&local_ca0;
    local_cc0 = &local_ce8;
    local_ca8 = &puStack_ce0;
    local_c88[0] = &local_cd8;
    local_c78 = &local_c90;
    local_810 = (QString *)&local_c78;
    local_808 = &puStack_cd0;
    FUN_00357b74(&local_cc8,(QTransform *)&local_810);
    xprintf((char *)this,"<<\n/Type /Annot\n/Subtype /Link\n");
    if (*(int *)(this + 0x290) == 1) {
      xprintf((char *)this,"/F 4\n");
    }
    xprintf((char *)this,"/Rect [");
    xprintf((char *)this,local_cc8 + *(long *)(local_cc8 + 0x10));
    xprintf((char *)this,"]\n/Border [0 0 0]\n/A <<\n");
    QTextFormat::stringProperty((QTextFormat *)(param_2 + 0x18),0x2031);
    QString::toLatin1_helper_inplace((QString *)&local_c78);
    xprintf((char *)this,"/Type /Action\n/S /URI\n/URI (%s)\n",
            local_810 + *(long *)(local_810 + 0x10));
    FUN_002016dc((QTransform *)&local_810);
    FUN_001f37ac((QString *)&local_c78);
    xprintf((char *)this,&DAT_00439b9c);
    xprintf((char *)this,"endobj\n");
    lVar11 = *(long *)(this + 0xa8);
    cVar3 = FUN_00357008(lVar11 + 0x38,&local_d0c);
    if (cVar3 == '\0') {
      FUN_003572dc(lVar11 + 0x38,&local_d0c);
    }
    FUN_002016dc(&local_cc8);
    FUN_002016dc(&puStack_cd0);
    FUN_002016dc(&local_cd8);
    FUN_002016dc(&puStack_ce0);
    FUN_002016dc(&local_ce8);
  }
  pppuVar12 = *(undefined8 ****)(param_2 + 0x78);
  (*(code *)(*pppuVar12)[5])(&local_c90,pppuVar12);
  if ((((this[0x2d0] == (QPdfEnginePrivate)0x0) || (*(int *)((long)local_c90 + 4) == 0)) ||
      ((*(ushort *)((long)pppuVar12 + 0x74) >> 9 & 1) != 0)) ||
     (*(ushort *)((long)pppuVar12 + 0x74) == 2)) {
    FUN_0035145c(*(undefined8 *)(this + 0xa8),&DAT_00439584);
    QPaintEngine::drawTextItem(this_00,param_1,(QTextItem *)param_2);
    FUN_0035145c(*(undefined8 *)(this + 0xa8),&DAT_00439ebf);
    if (*(int *)((long)local_c90 + 4) == 0) goto LAB_003524ac;
    uVar13 = 1;
  }
  else {
    uVar13 = 0;
  }
  if (*(int *)(*(long *)(this + 0x298) + 0x14) == 0) {
LAB_00352098:
    local_ca0 = (undefined8 ****)0x0;
LAB_0035209c:
    iVar6 = *(int *)(this + 0xa4);
    *(int *)(this + 0xa4) = iVar6 + 1;
    ppppuVar8 = operator_new(0x30);
    *(undefined1 *)((long)ppppuVar8 + 4) = 0;
    *(int *)ppppuVar8 = iVar6;
    ppppuVar8[1] = pppuVar12;
    ppppuVar8[2] = (undefined8 ***)&QArrayData::shared_null;
    *(int *)(ppppuVar8 + 3) = 0;
    *(undefined1 *)((long)ppppuVar8 + 0x1c) = 0;
    *(int *)(ppppuVar8 + 4) = 0;
    ppppuVar8[5] = (undefined8 ***)&QArrayData::shared_null;
    FUN_00205278((long)pppuVar12 + 0xc);
    FUN_0027824c(ppppuVar8,0);
    *(undefined1 *)((long)ppppuVar8 + 4) = uVar13;
    local_ca0 = ppppuVar8;
  }
  else {
    plVar9 = (long *)FUN_00357d7c(this + 0x298,&local_c90,0);
    if (*plVar9 == *(long *)(this + 0x298)) goto LAB_00352098;
    local_ca0 = *(undefined8 *****)(*plVar9 + 0x28);
    if (local_ca0 == (undefined8 ****)0x0) goto LAB_0035209c;
  }
  FUN_00357e54(this + 0x298,&local_c90,&local_ca0);
  lVar11 = *(long *)(this + 0xa8);
  local_810 = (QString *)CONCAT44(local_810._4_4_,*(int *)local_ca0);
  cVar3 = FUN_00357008(lVar11 + 0x30,&local_810);
  if (cVar3 == '\0') {
    FUN_00244b64(lVar11 + 0x30,&local_810);
  }
  uVar17 = *(undefined8 *)(*(long *)(param_2 + 0x78) + 0x30);
  local_c18 = local_c10;
  local_c20 = 0x100;
  local_810 = (QString *)0x100;
  local_808 = local_800;
  QTransform::fromTranslate((QTransform *)0x100,*(double *)param_1,*(double *)(param_1 + 8));
  QFontEngine::getGlyphPositions
            (*(QFontEngine **)(param_2 + 0x78),param_2 + 0x48,&local_c78,
             *(undefined4 *)(param_2 + 0xc),&local_c20,&local_810);
  if (local_c20._4_4_ == 0) {
    bVar2 = local_808 == local_800;
  }
  else {
    uVar4 = (**(code **)(**(long **)(param_2 + 0x78) + 0x30))();
    if ((uVar4 >> 2 & 1) == 0) {
      dVar16 = 1.0;
    }
    else {
      dVar16 = (double)(*(ushort *)(*(long *)(param_2 + 0x78) + 0x3c) >> 2 & 0xfff) / 100.0;
    }
    uVar10 = FUN_0035145c(*(undefined8 *)(this + 0xa8),&DAT_0043971a);
    uVar10 = FUN_0035145c(uVar10,&DAT_0043971e);
    FUN_003514dc(uVar10,*(int *)local_ca0);
    uVar17 = FUN_003514a4(uVar17);
    FUN_0035145c(uVar17,&DAT_00439721);
    uVar17 = FUN_003514a4(dVar16);
    pcVar1 = "0 0 -1 0 0 Tm\n";
    if ((uVar4 & 1) != 0) {
      pcVar1 = "0 .3 -1 0 0 Tm\n";
    }
    FUN_0035145c(uVar17,pcVar1);
    dVar15 = 0.0;
    dVar19 = 0.0;
    for (lVar11 = 0; (int)lVar11 < local_c20._4_4_; lVar11 = lVar11 + 1) {
      dVar14 = (double)*(int *)(local_808 + lVar11) * 0.015625;
      dVar18 = (double)*(int *)((long)local_808 + lVar11 * 8 + 4) * 0.015625;
      if ((uVar4 & 1) != 0) {
        dVar14 = dVar14 + dVar18 * 0.3;
      }
      uVar5 = FUN_0027824c(local_ca0,*(undefined4 *)(local_c18 + lVar11 * 4));
      FUN_003514a4(dVar14 / dVar16 - dVar19,*(undefined8 *)(this + 0xa8));
      uVar17 = FUN_003514a4(dVar15 - dVar18);
      uVar17 = FUN_0035145c(uVar17,&DAT_00439725);
      uVar10 = FUN_0034ef8c(uVar5,&local_cb0);
      uVar17 = FUN_0035145c(uVar17,uVar10);
      FUN_0035145c(uVar17,"> Tj\n");
      dVar15 = dVar18;
      dVar19 = dVar14 / dVar16;
    }
    if ((uVar4 >> 1 & 1) != 0) {
      uVar17 = FUN_003514a4(dVar16,*(undefined8 *)(this + 0xa8));
      FUN_0035145c(uVar17,pcVar1);
      FUN_0035145c(*(undefined8 *)(this + 0xa8),"/Span << /ActualText <> >> BDC\n");
      iVar6 = (*(code *)(*pppuVar12)[0x23])(pppuVar12);
      dVar15 = (double)iVar6 * 0.015625 * 0.5;
      dVar19 = 0.0;
      for (lVar11 = 0; (int)lVar11 < local_c20._4_4_; lVar11 = lVar11 + 1) {
        dVar14 = (double)*(int *)(local_808 + lVar11) * 0.015625;
        dVar18 = (double)*(int *)((long)local_808 + lVar11 * 8 + 4) * 0.015625;
        if ((uVar4 & 1) != 0) {
          dVar14 = dVar14 + dVar18 * 0.3;
        }
        uVar5 = FUN_0027824c(local_ca0,*(undefined4 *)(local_c18 + lVar11 * 4));
        FUN_003514a4(dVar14 / dVar16 - dVar15,*(undefined8 *)(this + 0xa8));
        uVar17 = FUN_003514a4(dVar19 - dVar18);
        uVar17 = FUN_0035145c(uVar17,&DAT_00439725);
        uVar10 = FUN_0034ef8c(uVar5,&local_cb0);
        uVar17 = FUN_0035145c(uVar17,uVar10);
        FUN_0035145c(uVar17,"> Tj\n");
        dVar15 = dVar14 / dVar16;
        dVar19 = dVar18;
      }
      FUN_0035145c(*(undefined8 *)(this + 0xa8),&DAT_00439750);
    }
    FUN_0035145c(*(undefined8 *)(this + 0xa8),&DAT_00439755);
    bVar2 = local_808 == local_800;
  }
  if (!bVar2) {
    free(local_808);
  }
  if (local_c18 != local_c10) {
    free(local_c18);
  }
LAB_003524ac:
  FUN_002016dc(local_c88);
  FUN_002016dc(&local_c90);
  return;
}

