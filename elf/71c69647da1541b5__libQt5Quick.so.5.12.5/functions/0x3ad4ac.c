// 功能：功能未能确认；可见对 QMessageLogger::debug、hex 的调用。
// rea decompile_all
// name: FUN_003ad4ac
// address: 0x3ad4ac
// body: available
// range: 0x3ad4ac-0x3ae087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ad4ac(QQuickPointerHandler *param_1,long *param_2)

{
  QQuickPointerHandler *pQVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  QTextStream *pQVar10;
  QQuickItem *pQVar11;
  QPointF *pQVar12;
  long lVar13;
  QTextStream *pQVar14;
  uint uVar15;
  long lVar16;
  int *piVar17;
  undefined4 *puVar18;
  uint uVar19;
  int iVar20;
  long lVar21;
  QQuickEventPoint *this;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined8 *puVar24;
  float fVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  float fVar30;
  float fVar31;
  double dVar32;
  float fVar33;
  double dVar34;
  undefined1 auStack_f0 [80];
  QDebug aQStack_a0 [8];
  long local_98;
  QTextStream *local_90;
  undefined8 local_88;
  float local_80;
  float local_7c;
  undefined8 local_78;
  undefined4 local_70;
  float local_6c;
  undefined8 local_68;
  ulong local_60;
  undefined8 local_58;
  double local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  float local_18;
  float local_14;
  float local_c;
  int local_8;
  
  pQVar1 = param_1 + 0x20;
  lVar7 = FUN_003ace90();
  cVar3 = FUN_0026c2a4(lVar7 + 0x10);
  if (cVar3 != '\0') {
    FUN_003ab6b8(pQVar1);
    lVar16 = *(long *)(param_1 + 0x20);
    lVar7 = *(long *)(lVar16 + 0x10);
    FUN_003ab6b8(pQVar1);
    lVar21 = *(long *)(param_1 + 0x20);
    iVar6 = *(int *)(lVar21 + 4);
    lVar13 = *(long *)(lVar21 + 0x10);
    for (piVar17 = (int *)(lVar16 + lVar7); (int *)(lVar21 + lVar13 + (long)iVar6 * 0x90) != piVar17
        ; piVar17 = piVar17 + 0x24) {
      lVar7 = FUN_003ace90();
      cVar3 = FUN_0026c2a4(lVar7 + 0x10);
      if (cVar3 != '\0') {
        lVar7 = FUN_003ace90();
        uStack_30 = *(undefined8 *)(lVar7 + 8);
        local_48 = 9.88131291682493e-324;
        uStack_40 = 0;
        local_38 = 0;
        QMessageLogger::debug();
        hex(local_90);
        QTextStream::operator<<(local_90,*piVar17);
        plVar8 = (long *)FUN_00229d54((QDebug *)&local_90);
        local_88 = *plVar8;
        local_68 = *(undefined8 *)(piVar17 + 0x16);
        local_60 = *(ulong *)(piVar17 + 0x18);
        *(int *)(local_88 + 0x18) = *(int *)(local_88 + 0x18) + 1;
        operator<<((QDebug *)&local_80,(QDebug *)&local_88,&local_68);
        plVar8 = (long *)FUN_00229d88((QDebug *)&local_80,"->");
        local_78 = *plVar8;
        local_58 = *(undefined8 **)(piVar17 + 10);
        local_50 = *(double *)(piVar17 + 0xc);
        *(int *)(local_78 + 0x18) = *(int *)(local_78 + 0x18) + 1;
        operator<<((QDebug *)&local_70,(QDebug *)&local_78,&local_58);
        QDebug::~QDebug((QDebug *)&local_70);
        QDebug::~QDebug((QDebug *)&local_78);
        QDebug::~QDebug((QDebug *)&local_80);
        QDebug::~QDebug((QDebug *)&local_88);
        QDebug::~QDebug((QDebug *)&local_90);
      }
    }
  }
  FUN_003acb00(param_1,param_2);
  cVar3 = (**(code **)(*param_2 + 0x88))(param_2);
  local_90 = (QTextStream *)&QArrayData::shared_null;
  FUN_003ab6b8(pQVar1);
  lVar16 = *(long *)(param_1 + 0x20);
  lVar7 = *(long *)(lVar16 + 0x10);
  FUN_003ab6b8(pQVar1);
  lVar21 = *(long *)(param_1 + 0x20);
  iVar6 = *(int *)(lVar21 + 4);
  lVar13 = *(long *)(lVar21 + 0x10);
  for (puVar18 = (undefined4 *)(lVar16 + lVar7);
      (undefined4 *)(lVar21 + lVar13 + (long)iVar6 * 0x90) != puVar18; puVar18 = puVar18 + 0x24) {
    uVar9 = (**(code **)(*param_2 + 0xf8))(param_2,*puVar18);
    iVar20 = *(int *)(local_90 + 4);
    uVar19 = *(uint *)(local_90 + 8);
    cVar4 = FUN_00229bf8();
    uVar15 = iVar20 + 1;
    uVar19 = uVar19 & 0x7fffffff;
    if (cVar4 == '\0') {
      if (uVar19 < uVar15) {
        lVar7 = 8;
        goto LAB_003ad728;
      }
      pQVar10 = local_90;
      pQVar14 = (QTextStream *)(*(long *)(local_90 + 0x10) + (long)*(int *)(local_90 + 4) * 8);
    }
    else {
      lVar7 = (ulong)(uVar19 < uVar15) << 3;
LAB_003ad728:
      if (uVar19 < uVar15) {
        uVar15 = *(int *)(local_90 + 4) + 1;
      }
      else {
        uVar15 = *(uint *)(local_90 + 8) & 0x7fffffff;
      }
      FUN_003ab728(&local_90,*(int *)(local_90 + 4),uVar15,lVar7);
      pQVar10 = (QTextStream *)(*(long *)(local_90 + 0x10) + (long)*(int *)(local_90 + 4) * 8);
      pQVar14 = local_90;
    }
    *(undefined8 *)(pQVar14 + (long)pQVar10) = uVar9;
    *(int *)(local_90 + 4) = *(int *)(local_90 + 4) + 1;
  }
  cVar4 = QQuickPointerHandler::active(param_1);
  if (cVar4 == '\0') {
    local_88 = CONCAT44((float)*(double *)(param_1 + 0x58),(float)*(double *)(param_1 + 0x50));
    local_80 = (float)*(double *)(param_1 + 0x70);
    dVar26 = (double)(ulong)(uint)local_80;
    local_7c = (float)*(double *)(param_1 + 0x78);
    QGuiApplication::styleHints();
    iVar6 = QStyleHints::startDragDistance();
    cVar4 = (**(code **)(*param_2 + 0x70))(param_2);
    if (cVar4 != '\0') {
      *(undefined8 *)(param_1 + 0x198) = 0;
    }
    fVar30 = 0.0;
    dVar29 = 0.0;
    iVar20 = 0;
    fVar33 = 0.0;
    fVar31 = 0.0;
    pQVar14 = local_90 + *(long *)(local_90 + 0x10) + (long)*(int *)(local_90 + 4) * 8;
    for (pQVar10 = local_90 + *(long *)(local_90 + 0x10); uVar22 = SUB84(dVar26,0),
        pQVar14 != pQVar10; pQVar10 = pQVar10 + 8) {
      this = *(QQuickEventPoint **)pQVar10;
      if (cVar3 == '\0') {
        fVar33 = fVar33 + (float)(*(double *)(this + 0x30) - *(double *)(this + 0x20));
        fVar25 = (float)*(double *)(this + 0x28);
        local_48 = (double)CONCAT44(fVar25,(float)*(double *)(this + 0x20));
        fVar30 = fVar30 + (float)(*(double *)(this + 0x38) - *(double *)(this + 0x28));
        uVar22 = FUN_003ae088(&local_48,&local_88);
        local_78 = CONCAT44(fVar25,uVar22);
        fVar25 = (float)*(double *)(this + 0x30);
        local_48 = (double)CONCAT44((float)*(double *)(this + 0x38),fVar25);
        local_70 = FUN_003ae088(&local_48,&local_80);
        local_6c = fVar25;
        uVar22 = FUN_003ae088(&local_70,&local_78);
        local_68 = CONCAT44(fVar25,uVar22);
        fVar25 = (float)QVector2D::length();
        fVar31 = fVar31 + fVar25;
        fVar25 = (float)QVector2D::length();
        dVar29 = dVar29 + (double)fVar25;
        cVar4 = (**(code **)(*param_2 + 0x70))(param_2);
        if (cVar4 != '\0') {
          fVar25 = (float)*(double *)(this + 0x30);
          local_58 = (undefined8 *)CONCAT44((float)*(double *)(this + 0x38),fVar25);
          uVar22 = FUN_003ae088(&local_58,&local_80);
          local_48 = (double)CONCAT44(fVar25,uVar22);
          fVar25 = (float)QVector2D::length();
          *(double *)(param_1 + 0x198) = *(double *)(param_1 + 0x198) + (double)fVar25;
        }
      }
      else {
        QQuickPointerHandler::setPassiveGrab(param_1,this,true);
      }
      if (*(int *)(this + 0x88) == 1) {
        QQuickEventPoint::setAccepted(this,false);
        QQuickPointerHandler::setPassiveGrab(param_1,this,true);
      }
      dVar26 = *(double *)(this + 0x20);
      dVar34 = *(double *)(this + 0x28);
      dVar32 = *(double *)(this + 0x38);
      bVar5 = QQuickWindowPrivate::dragOverThreshold<QQuickEventPoint>
                        (dVar26 - *(double *)(this + 0x30),0,this,0xffffffff);
      if ((bVar5) ||
         (bVar5 = QQuickWindowPrivate::dragOverThreshold<QQuickEventPoint>
                            (dVar34 - dVar32,1,this,0xffffffff), bVar5)) {
        iVar20 = iVar20 + 1;
      }
    }
    bVar5 = false;
    if (*(int *)(param_1 + 0xb8) <= iVar20) {
      iVar2 = *(int *)(param_1 + 0xb8);
      if (-1 < *(int *)(param_1 + 0xbc)) {
        iVar2 = *(int *)(param_1 + 0xbc);
      }
      bVar5 = iVar20 <= iVar2;
    }
    fVar25 = (float)*(int *)(*(long *)(param_1 + 0x20) + 4);
    local_58 = (undefined8 *)CONCAT44(fVar30 / fVar25,fVar33 / fVar25);
    if (param_1[0x140] == (QQuickPointerHandler)0x0) {
      local_58 = (undefined8 *)((ulong)(uint)(fVar30 / fVar25) << 0x20);
    }
    if (param_1[0x168] == (QQuickPointerHandler)0x0) {
      local_58 = (undefined8 *)((ulong)local_58 & 0xffffffff);
    }
    uVar23 = FUN_003ae088(&local_88,&local_80);
    local_48 = (double)CONCAT44(uVar22,uVar23);
    fVar30 = (float)QVector2D::length();
    dVar29 = dVar29 - *(double *)(param_1 + 0x198);
    if (dVar29 < 0.0) {
      dVar29 = -dVar29;
    }
    if ((iVar20 != 0) &&
       ((((bVar5 && (fVar33 = (float)QVector2D::lengthSquared(), (float)(iVar6 * iVar6) <= fVar33))
         && (fVar31 / fVar25 < (float)iVar6)) ||
        ((dVar26 = (double)iVar6, dVar26 < dVar29 ||
         ((dVar29 < dVar26 && ((double)fVar30 < dVar26)))))))) {
      FUN_003ab390(&local_48,&local_90);
      cVar4 = FUN_003ac83c(param_1,&local_48);
      FUN_003ab34c(&local_48);
      if (cVar4 != '\0') {
        QQuickPointerHandler::setActive(param_1,true);
      }
    }
    cVar4 = QQuickPointerHandler::active(param_1);
    if (cVar4 == '\0') {
      FUN_003ab34c(&local_90);
      return;
    }
  }
  local_48 = *(double *)(param_1 + 0x50);
  uStack_40 = *(undefined8 *)(param_1 + 0x58);
  dVar32 = (double)FUN_003ac400(param_1,&local_48);
  dVar26 = *(double *)(param_1 + 0xe8) / *(double *)(param_1 + 0x170);
  dVar29 = *(double *)(param_1 + 0xe0) / *(double *)(param_1 + 0x170);
  if (dVar32 / *(double *)(param_1 + 0x180) <= dVar26) {
    dVar26 = dVar32 / *(double *)(param_1 + 0x180);
  }
  if (dVar29 < dVar26) {
    dVar29 = dVar26;
  }
  uStack_40 = *(undefined8 *)(param_1 + 0x58);
  *(double *)(param_1 + 0xc0) = dVar29;
  local_48 = *(double *)(param_1 + 0x50);
  FUN_003ac4c8((QVector3D *)&local_58,param_1,&local_48);
  dVar26 = (double)FUN_003ac0fc(param_1 + 0x1a0,(QVector3D *)&local_58);
  local_48 = *(double *)(param_1 + 0x1a0);
  *(undefined8 **)(param_1 + 0x1a0) = local_58;
  *(double *)(param_1 + 0xd0) = *(double *)(param_1 + 0xd0) + dVar26;
  local_58 = &QArrayData::shared_null;
  FUN_003ae180(&local_48);
  if (cVar3 == '\0') {
    FUN_003ac294(param_1,(QDebug *)&local_90);
  }
  FUN_003ae180((QVector3D *)&local_58);
  FUN_003ab34c((QDebug *)&local_90);
  dVar29 = *(double *)(param_1 + 0xd0) + *(double *)(param_1 + 0x178);
  dVar26 = *(double *)(param_1 + 0xf8);
  if (dVar29 <= *(double *)(param_1 + 0xf8)) {
    dVar26 = dVar29;
  }
  dVar34 = *(double *)(param_1 + 0xf0);
  if (*(double *)(param_1 + 0xf0) < dVar26) {
    dVar34 = dVar26;
  }
  *(double *)(param_1 + 0xd0) = (dVar34 - dVar29) + *(double *)(param_1 + 0xd0);
  *(double *)(param_1 + 200) = *(double *)(param_1 + 0x170) * *(double *)(param_1 + 0xc0);
  lVar7 = QQuickPointerHandler::target(param_1);
  if (lVar7 != 0) {
    pQVar11 = (QQuickItem *)QQuickPointerHandler::target(param_1);
    lVar7 = QQuickItem::parentItem(pQVar11);
    if (lVar7 != 0) {
      pQVar11 = (QQuickItem *)QQuickPointerHandler::target(param_1);
      pQVar12 = (QPointF *)QQuickItem::parentItem(pQVar11);
      dVar27 = *(double *)(param_1 + 0x50);
      uStack_40 = *(undefined8 *)(param_1 + 0x58);
      local_48 = dVar27;
      dVar26 = (double)QQuickItem::mapFromScene(pQVar12);
      pQVar11 = (QQuickItem *)QQuickPointerHandler::target(param_1);
      pQVar12 = (QPointF *)QQuickItem::parentItem(pQVar11);
      dVar28 = *(double *)(param_1 + 0x80);
      uStack_40 = *(undefined8 *)(param_1 + 0x88);
      local_48 = dVar28;
      dVar29 = (double)QQuickItem::mapFromScene(pQVar12);
      *(float *)(param_1 + 0xd8) = (float)(dVar26 - dVar29);
      *(float *)(param_1 + 0xdc) = (float)(dVar27 - dVar28);
      FUN_0024cc70(&local_48);
      local_60 = local_60 & 0xffffffff00000000;
      local_68 = CONCAT44((float)dVar27,(float)dVar26);
      QMatrix4x4::translate((QVector3D *)&local_48);
      QMatrix4x4::rotate((float)*(double *)(param_1 + 0xd0),0.0,0.0,1.0);
      QMatrix4x4::scale((float)*(double *)(param_1 + 0xc0));
      dVar29 = (double)(ulong)(uint)-local_68._4_4_;
      local_58 = (undefined8 *)CONCAT44(-local_68._4_4_,-(float)local_68);
      local_50 = (double)CONCAT44(local_50._4_4_,-(float)local_60);
      QMatrix4x4::translate((QVector3D *)&local_48);
      QVector3D::QVector3D((QVector3D *)&local_58,(QVector2D *)(param_1 + 0xd8));
      QMatrix4x4::translate((QVector3D *)&local_48);
      FUN_0024bbe0(auStack_f0,&local_48,param_1 + 0x1b8);
      memcpy(&local_48,auStack_f0,0x44);
      pQVar11 = (QQuickItem *)QQuickPointerHandler::target(param_1);
      dVar26 = (double)QQuickItem::transformOriginPoint(pQVar11);
      if (local_8 == 0) {
        local_50 = dVar29;
        dVar27 = dVar26;
      }
      else if (local_8 < 4) {
        local_50 = (double)local_14 + (double)local_38._4_4_ * dVar29;
        dVar27 = (double)(float)local_48 * dVar26 + (double)local_18;
      }
      else {
        dVar27 = (double)(float)local_48 * dVar26 + dVar29 * (double)(float)local_38 +
                 (double)local_18;
        local_50 = (double)local_38._4_4_ * dVar29 + (double)local_48._4_4_ * dVar26 +
                   (double)local_14;
        if (0xf < local_8) {
          dVar28 = (double)uStack_30._4_4_ * dVar29 + dVar26 * (double)uStack_40._4_4_ +
                   (double)local_c;
          if (dVar28 != 1.0) {
            local_50 = local_50 / dVar28;
            dVar27 = dVar27 / dVar28;
          }
        }
      }
      local_58 = (undefined8 *)(dVar27 - dVar26);
      local_50 = local_50 - dVar29;
      if (param_1[0x140] == (QQuickPointerHandler)0x0) {
        local_58 = (undefined8 *)((double)local_58 - (double)*(float *)(param_1 + 0xd8));
      }
      else {
        puVar24 = *(undefined8 **)(param_1 + 0x138);
        if ((double)local_58 <= (double)*(undefined8 **)(param_1 + 0x138)) {
          puVar24 = local_58;
        }
        local_58 = *(undefined8 **)(param_1 + 0x130);
        if ((double)*(undefined8 **)(param_1 + 0x130) < (double)puVar24) {
          local_58 = puVar24;
        }
      }
      if (param_1[0x168] == (QQuickPointerHandler)0x0) {
        local_50 = local_50 - (double)*(float *)(param_1 + 0xdc);
      }
      else {
        dVar26 = *(double *)(param_1 + 0x160);
        if (local_50 <= *(double *)(param_1 + 0x160)) {
          dVar26 = local_50;
        }
        local_50 = *(double *)(param_1 + 0x158);
        if (*(double *)(param_1 + 0x158) < dVar26) {
          local_50 = dVar26;
        }
      }
      pQVar11 = (QQuickItem *)QQuickPointerHandler::target(param_1);
      QQuickItem::setPosition(pQVar11,(QPointF *)&local_58);
      pQVar11 = (QQuickItem *)QQuickPointerHandler::target(param_1);
      QQuickItem::setRotation(pQVar11,dVar34);
      pQVar11 = (QQuickItem *)QQuickPointerHandler::target(param_1);
      QQuickItem::setScale(pQVar11,*(double *)(param_1 + 200));
      goto LAB_003adc40;
    }
  }
  *(float *)(param_1 + 0xd8) = (float)(*(double *)(param_1 + 0x50) - *(double *)(param_1 + 0x70));
  *(float *)(param_1 + 0xdc) = (float)(*(double *)(param_1 + 0x58) - *(double *)(param_1 + 0x78));
LAB_003adc40:
  lVar7 = FUN_003ace90();
  cVar3 = FUN_0026c2a4(lVar7 + 0x10);
  if (cVar3 != '\0') {
    lVar7 = FUN_003ace90();
    uStack_30 = *(undefined8 *)(lVar7 + 8);
    local_48 = 9.88131291682493e-324;
    uStack_40 = 0;
    local_38 = 0;
    QMessageLogger::debug();
    plVar8 = (long *)FUN_00229d88(aQStack_a0,"centroid");
    local_98 = *plVar8;
    local_68 = *(undefined8 *)(param_1 + 0x70);
    local_60 = *(ulong *)(param_1 + 0x78);
    *(int *)(local_98 + 0x18) = *(int *)(local_98 + 0x18) + 1;
    operator<<((QDebug *)&local_90,(QDebug *)&local_98,&local_68);
    plVar8 = (long *)FUN_00229d88((QDebug *)&local_90,"->");
    local_88 = *plVar8;
    local_58 = *(undefined8 **)(param_1 + 0x50);
    local_50 = *(double *)(param_1 + 0x58);
    *(int *)(local_88 + 0x18) = *(int *)(local_88 + 0x18) + 1;
    operator<<((QDebug *)&local_80,(QDebug *)&local_88,(QVector3D *)&local_58);
    FUN_00229d88((QDebug *)&local_80,", distance");
    uVar9 = FUN_0022d534(*(undefined8 *)(param_1 + 0x180));
    FUN_00229d88(uVar9,"->");
    uVar9 = FUN_0022d534(dVar32);
    FUN_00229d88(uVar9,", startScale");
    uVar9 = FUN_0022d534(*(undefined8 *)(param_1 + 0x170));
    FUN_00229d88(uVar9,"->");
    uVar9 = FUN_0022d534(*(undefined8 *)(param_1 + 200));
    FUN_00229d88(uVar9,", activeRotation");
    uVar9 = FUN_0022d534(*(undefined8 *)(param_1 + 0xd0));
    FUN_00229d88(uVar9,", rotation");
    uVar9 = FUN_0022d534(dVar34);
    plVar8 = (long *)FUN_00229d88(uVar9," from ");
    local_78 = *plVar8;
    *(int *)(local_78 + 0x18) = *(int *)(local_78 + 0x18) + 1;
    qt_QMetaEnum_debugOperator
              ((QDebug *)&local_78,(int)*(short *)(param_2[2] + 0x10),
               (QMetaObject *)&QQuickPointerDevice::staticMetaObject,"DeviceTypes");
    QDebug::~QDebug((QDebug *)&local_70);
    QDebug::~QDebug((QDebug *)&local_78);
    QDebug::~QDebug((QDebug *)&local_80);
    QDebug::~QDebug((QDebug *)&local_88);
    QDebug::~QDebug((QDebug *)&local_90);
    QDebug::~QDebug((QDebug *)&local_98);
    QDebug::~QDebug(aQStack_a0);
  }
  FUN_003bd268(param_1);
  return;
}

