// 功能：功能未能确认；可见对 QQuickPointerHandler::active、QQuickPointerHandler::target 的调用。
// rea decompile_all
// name: FUN_003aac3c
// address: 0x3aac3c
// body: available
// range: 0x3aac3c-0x3ab34b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003aac3c(undefined1 param_1 [16],double param_2,QQuickPointerHandler *param_3,long *param_4
                 )

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  long lVar6;
  QQuickItem *pQVar7;
  QPointF *pQVar8;
  QQuickEventPoint *this;
  long *plVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  uint uVar14;
  QQuickPointerHandler QVar15;
  long lVar16;
  undefined4 *puVar17;
  uint uVar18;
  long lVar19;
  float fVar20;
  double dVar21;
  double dVar22;
  QQuickWindowPrivate *pQVar25;
  double dVar23;
  double dVar24;
  undefined8 *local_78;
  undefined8 local_70;
  QDebug aQStack_68 [8];
  long local_60;
  QDebug aQStack_58 [8];
  long local_50;
  QDebug aQStack_48 [8];
  long local_40;
  QDebug aQStack_38 [8];
  double local_30;
  double dStack_28;
  undefined8 local_20;
  double local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_003acb00();
  lVar6 = param_4[3];
  if (lVar6 != 0) {
    *(byte *)(lVar6 + 0x12) = *(byte *)(lVar6 + 0x12) | 4;
  }
  cVar3 = QQuickPointerHandler::active(param_3);
  if (cVar3 == '\0') {
    bVar4 = (**(code **)(*param_4 + 0x88))(param_4);
    bVar4 = bVar4 ^ 1;
    local_78 = &QArrayData::shared_null;
    cVar3 = (**(code **)(*param_4 + 0x70))(param_4);
    if (cVar3 != '\0') {
      lVar6 = QQuickPointerHandler::target(param_3);
      QVar15 = (QQuickPointerHandler)0x0;
      if (lVar6 != 0) {
        QVar15 = (QQuickPointerHandler)(0 < *(int *)(*(long *)(param_3 + 0x20) + 4));
      }
      param_3[0x128] = QVar15;
    }
    FUN_003ab6b8(param_3 + 0x20);
    lVar16 = *(long *)(param_3 + 0x20);
    lVar6 = *(long *)(lVar16 + 0x10);
    FUN_003ab6b8(param_3 + 0x20);
    lVar19 = *(long *)(param_3 + 0x20);
    iVar2 = *(int *)(lVar19 + 4);
    lVar12 = *(long *)(lVar19 + 0x10);
    dVar22 = 361.0;
    dVar21 = -361.0;
    for (puVar17 = (undefined4 *)(lVar16 + lVar6);
        puVar17 != (undefined4 *)(lVar19 + lVar12 + (long)iVar2 * 0x90); puVar17 = puVar17 + 0x24) {
      if (bVar4 == 0) goto LAB_003ab340;
      this = (QQuickEventPoint *)(**(code **)(*param_4 + 0xf8))(param_4,*puVar17);
      uVar18 = *(uint *)(local_78 + 1);
      uVar14 = *(int *)((long)local_78 + 4) + 1;
      cVar3 = FUN_00229bf8();
      uVar18 = uVar18 & 0x7fffffff;
      if (cVar3 == '\0') {
        if (uVar18 < uVar14) {
          lVar6 = 8;
          goto LAB_003ab210;
        }
        puVar11 = local_78;
        puVar13 = (undefined8 *)(local_78[2] + (long)*(int *)((long)local_78 + 4) * 8);
      }
      else {
        lVar6 = (ulong)(uVar18 < uVar14) << 3;
LAB_003ab210:
        if (uVar18 < uVar14) {
          uVar14 = *(int *)((long)local_78 + 4) + 1;
        }
        else {
          uVar14 = *(uint *)(local_78 + 1) & 0x7fffffff;
        }
        FUN_003ab728(&local_78,*(int *)((long)local_78 + 4),uVar14,lVar6);
        puVar11 = (undefined8 *)(local_78[2] + (long)*(int *)((long)local_78 + 4) * 8);
        puVar13 = local_78;
      }
      *(QQuickEventPoint **)((long)puVar13 + (long)puVar11) = this;
      *(int *)((long)local_78 + 4) = *(int *)((long)local_78 + 4) + 1;
      QQuickPointerHandler::setPassiveGrab(param_3,this,true);
      local_70._0_4_ =
           (QQuickWindowPrivate *)(float)(*(double *)(this + 0x20) - *(double *)(this + 0x30));
      local_70._4_4_ = (float)(*(double *)(this + 0x28) - *(double *)(this + 0x38));
      if (param_3[0xf8] == (QQuickPointerHandler)0x0) {
        if ((float)(QQuickWindowPrivate *)local_70 < 0.0) {
          local_70._0_4_ = (QQuickWindowPrivate *)-(float)(QQuickWindowPrivate *)local_70;
        }
        fVar20 = local_70._4_4_;
        if (local_70._4_4_ < 0.0) {
          fVar20 = -local_70._4_4_;
        }
        if (fVar20 < (float)(QQuickWindowPrivate *)local_70) {
          local_70._4_4_ = 0.0;
        }
        local_70._0_4_ = (QQuickWindowPrivate *)0x0;
      }
      if (param_3[0x120] == (QQuickPointerHandler)0x0) {
        if (local_70._4_4_ < 0.0) {
          local_70._4_4_ = -local_70._4_4_;
        }
        pQVar25._0_4_ = (QQuickWindowPrivate *)local_70;
        if ((float)(QQuickWindowPrivate *)local_70 < 0.0) {
          pQVar25._0_4_ = (QQuickWindowPrivate *)-(float)(QQuickWindowPrivate *)local_70;
        }
        if ((float)pQVar25._0_4_ < local_70._4_4_) {
          local_70._0_4_ = (QQuickWindowPrivate *)0x0;
        }
        local_70._4_4_ = 0.0;
      }
      fVar20 = atan2f(local_70._4_4_,(float)(QQuickWindowPrivate *)local_70);
      dVar23 = (double)(fVar20 * 180.0) / 3.141592653589793;
      param_2 = (double)(ulong)(uint)local_70._4_4_;
      bVar4 = QQuickWindowPrivate::dragOverThreshold((QQuickWindowPrivate *)local_70);
      lVar6 = FUN_003aa7c8();
      if (*(char *)(lVar6 + 0x10) != '\0') {
        lVar6 = FUN_003aa7c8();
        uStack_8 = *(undefined8 *)(lVar6 + 8);
        local_20 = 9.88131291682493e-324;
        local_18 = 0.0;
        local_10 = 0;
        QMessageLogger::debug();
        plVar9 = (long *)FUN_00229d88(aQStack_68,"movement");
        local_60 = *plVar9;
        *(int *)(local_60 + 0x18) = *(int *)(local_60 + 0x18) + 1;
        operator<<(aQStack_58,(QDebug *)&local_60,&local_70);
        FUN_00229d88(aQStack_58,"angle");
        uVar10 = FUN_0022d534(dVar23);
        plVar9 = (long *)FUN_00229d88(uVar10,"of point");
        local_50 = *plVar9;
        *(int *)(local_50 + 0x18) = *(int *)(local_50 + 0x18) + 1;
        operator<<(aQStack_48,(QDebug *)&local_50,this);
        plVar9 = (long *)FUN_00229d88(aQStack_48,"pressed @");
        local_40 = *plVar9;
        param_2 = *(double *)(this + 0x30);
        dStack_28 = *(double *)(this + 0x38);
        *(int *)(local_40 + 0x18) = *(int *)(local_40 + 0x18) + 1;
        local_30 = param_2;
        operator<<(aQStack_38,(QDebug *)&local_40,&local_30);
        puVar11 = (undefined8 *)FUN_00229d88(aQStack_38,"over threshold?");
        pcVar1 = "false";
        if (bVar4 != 0) {
          pcVar1 = "true";
        }
        QTextStream::operator<<((QTextStream *)*puVar11,pcVar1);
        FUN_00229d54(puVar11);
        QDebug::~QDebug(aQStack_38);
        QDebug::~QDebug((QDebug *)&local_40);
        QDebug::~QDebug(aQStack_48);
        QDebug::~QDebug((QDebug *)&local_50);
        QDebug::~QDebug(aQStack_58);
        QDebug::~QDebug((QDebug *)&local_60);
        QDebug::~QDebug(aQStack_68);
      }
      if (dVar23 < dVar22) {
        dVar22 = dVar23;
      }
      if (dVar23 < dVar21) {
        dVar23 = dVar21;
      }
      cVar3 = (**(code **)(*param_4 + 0x70))(param_4);
      if (cVar3 != '\0') {
        lVar6 = QQuickPointerHandler::target(param_3);
        if (lVar6 != 0) {
          pQVar8 = (QPointF *)QQuickPointerHandler::target(param_3);
          param_2 = *(double *)(this + 0x30);
          local_18 = *(double *)(this + 0x38);
          local_20 = param_2;
          local_30 = (double)QQuickItem::mapFromScene(pQVar8);
          dStack_28 = param_2;
          plVar9 = (long *)QQuickPointerHandler::target(param_3);
          bVar5 = (**(code **)(*plVar9 + 0x70))(plVar9,&local_30);
          param_3[0x128] = (QQuickPointerHandler)(bVar5 & (byte)param_3[0x128]);
          uVar10 = FUN_003aa8a0(param_3);
          *(undefined8 *)(param_3 + 0xc0) = uVar10;
          *(double *)(param_3 + 200) = param_2;
        }
        lVar6 = (**(code **)(*param_4 + 0x90))(param_4);
        QQuickEventPoint::setAccepted(this,lVar6 != 0);
      }
      dVar21 = dVar23;
    }
    if (bVar4 != 0) {
      dVar23 = dVar21 - dVar22;
      if (180.0 < dVar23) {
        dVar23 = 360.0 - dVar23;
      }
      lVar6 = FUN_003aa7c8();
      if (*(char *)(lVar6 + 0x10) != '\0') {
        lVar6 = FUN_003aa7c8();
        uStack_8 = *(undefined8 *)(lVar6 + 8);
        local_20 = 9.88131291682493e-324;
        local_18 = 0.0;
        local_10 = 0;
        QMessageLogger::debug();
        FUN_00229d88((QDebug *)&local_30,"angle min");
        uVar10 = FUN_0022d534(dVar22);
        FUN_00229d88(uVar10,&DAT_00404a00);
        uVar10 = FUN_0022d534(dVar21);
        FUN_00229d88(uVar10,"range");
        FUN_0022d534(dVar23);
        QDebug::~QDebug((QDebug *)&local_30);
      }
      if (dVar23 < 10.0) {
        FUN_003ab390(&local_20,&local_78);
        cVar3 = FUN_003ac83c(param_3,&local_20);
        FUN_003ab34c(&local_20);
        if (cVar3 != '\0') {
          QQuickPointerHandler::setActive(param_3,true);
        }
      }
    }
LAB_003ab340:
    FUN_003ab34c(&local_78);
  }
  else {
    param_2 = (double)(ulong)(uint)(float)(*(double *)(param_3 + 0x50) - *(double *)(param_3 + 0x70)
                                          );
    local_20 = (double)CONCAT44((float)(*(double *)(param_3 + 0x58) - *(double *)(param_3 + 0x78)),
                                (float)(*(double *)(param_3 + 0x50) - *(double *)(param_3 + 0x70)));
    if (param_3[0xf8] == (QQuickPointerHandler)0x0) {
      local_20 = (double)((ulong)(uint)(float)(*(double *)(param_3 + 0x58) -
                                              *(double *)(param_3 + 0x78)) << 0x20);
    }
    if (param_3[0x120] == (QQuickPointerHandler)0x0) {
      local_20 = (double)((ulong)local_20 & 0xffffffff);
    }
    FUN_003aaa9c(param_3,&local_20);
  }
  cVar3 = QQuickPointerHandler::active(param_3);
  if ((cVar3 != '\0') && (lVar6 = QQuickPointerHandler::target(param_3), lVar6 != 0)) {
    pQVar7 = (QQuickItem *)QQuickPointerHandler::target(param_3);
    lVar6 = QQuickItem::parentItem(pQVar7);
    if (lVar6 != 0) {
      dVar21 = (double)FUN_003aa8a0(param_3);
      dVar24 = *(double *)(param_3 + 0xc0);
      dVar23 = param_2 - *(double *)(param_3 + 200);
      pQVar7 = (QQuickItem *)QQuickPointerHandler::target(param_3);
      dVar22 = (double)QQuickItem::transformOriginPoint(pQVar7);
      local_30 = dVar22 + (dVar21 - dVar24);
      dStack_28 = param_2 + dVar23;
      dVar21 = param_2;
      pQVar7 = (QQuickItem *)QQuickPointerHandler::target(param_3);
      pQVar7 = (QQuickItem *)QQuickItem::parentItem(pQVar7);
      pQVar8 = (QPointF *)QQuickPointerHandler::target(param_3);
      local_20 = (double)QQuickItem::mapFromItem(pQVar7,pQVar8);
      local_20 = local_20 - dVar22;
      dVar21 = dVar21 - param_2;
      local_18 = dVar21;
      pQVar7 = (QQuickItem *)QQuickPointerHandler::target(param_3);
      dVar22 = (double)QQuickItem::position(pQVar7);
      if (param_3[0xf8] == (QQuickPointerHandler)0x0) {
        local_20 = dVar22;
      }
      if (param_3[0x120] == (QQuickPointerHandler)0x0) {
        local_18 = dVar21;
      }
      FUN_003aa954(param_3,&local_20);
      FUN_003ac2dc(local_20,local_18);
    }
  }
  return;
}

