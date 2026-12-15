// 功能：功能未能确认；可见对 QtQml::qmlExecuteDeferred、cancel 的调用。
// rea decompile_all
// name: QQuickState::apply
// address: 0x231588
// body: available
// range: 0x231588-0x231e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickState::apply(QQuickTransition*, QQuickState*) */

void __thiscall QQuickState::apply(QQuickState *this,QQuickTransition *param_1,QQuickState *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  QQmlProperty *pQVar8;
  long *plVar9;
  QDebug *this_00;
  long *plVar10;
  void *pvVar11;
  long lVar12;
  QQuickStateAction *this_01;
  long lVar13;
  long lVar14;
  long *plVar15;
  undefined8 local_b8;
  undefined8 *local_b0;
  QDebug aQStack_a8 [8];
  long local_a0;
  QDebug aQStack_98 [8];
  long local_90;
  long local_88;
  QDebug aQStack_80 [8];
  long local_78 [2];
  QQmlProperty aQStack_68 [8];
  long *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  char *pcStack_40;
  QVariant aQStack_38 [24];
  undefined1 auStack_20 [8];
  long *local_18;
  undefined8 local_10;
  QString aQStack_8 [8];
  
  lVar14 = *(long *)(this + 8);
  QtQml::qmlExecuteDeferred((QObject *)this);
  cancel(this);
  if (param_2 != (QQuickState *)0x0) {
    cancel(param_2);
  }
  lVar13 = lVar14 + 0xa8;
  FUN_00232574(lVar13);
  FUN_002324e0(lVar14 + 0xb0);
  if (param_2 != (QQuickState *)0x0) {
    lVar12 = *(long *)(param_2 + 8);
    FUN_002327ec(lVar13,lVar12 + 0xa8);
    FUN_00232574(lVar12 + 0xa8);
  }
  FUN_002313d8((QList *)&local_b8,lVar14);
  local_b0 = &QListData::shared_null;
  for (iVar5 = 0; iVar2 = FUN_00229c8c((QList *)&local_b8), iVar5 < iVar2; iVar5 = iVar5 + 1) {
    cVar1 = FUN_00229bf8(local_b8);
    if (cVar1 != '\0') {
      FUN_00232cdc((QList *)&local_b8);
    }
    puVar6 = (undefined8 *)FUN_00229cc4((QList *)&local_b8,iVar5);
    this_01 = (QQuickStateAction *)*puVar6;
    if (*(long **)(this_01 + 0x40) == (long *)0x0) {
      uVar7 = QQmlPropertyPrivate::binding((QQmlProperty *)(this_01 + 8));
      FUN_00232258(this_01 + 0x30,uVar7);
      for (iVar2 = 0; iVar3 = FUN_00229c8c(lVar13), iVar2 < iVar3; iVar2 = iVar2 + 1) {
        pQVar8 = (QQmlProperty *)FUN_002324c8(lVar13,iVar2);
        cVar1 = QQmlProperty::operator==(pQVar8,(QQmlProperty *)(this_01 + 8));
        if (cVar1 != '\0') {
          lVar12 = FUN_002324c8(lVar13,iVar2);
          if (*(long *)(lVar12 + 0x18) == *(long *)(this_01 + 0x30)) goto LAB_0023173c;
          goto LAB_00231850;
        }
      }
      if (((byte)*this_01 & 1) != 0) goto LAB_002317cc;
LAB_00231850:
      QQuickStateAction::deleteFromBinding(this_01);
    }
    else {
      cVar1 = (**(code **)(**(long **)(this_01 + 0x40) + 0x20))();
      if (cVar1 != '\0') {
        for (iVar2 = 0; iVar3 = FUN_00229c8c(lVar13), iVar2 < iVar3; iVar2 = iVar2 + 1) {
          lVar12 = FUN_002324c8(lVar13,iVar2);
          plVar15 = *(long **)(lVar12 + 0x30);
          if (plVar15 != (long *)0x0) {
            iVar3 = (**(code **)(*plVar15 + 0x10))(plVar15);
            iVar4 = (**(code **)(**(long **)(this_01 + 0x40) + 0x10))();
            if ((iVar3 == iVar4) &&
               (cVar1 = (**(code **)(**(long **)(this_01 + 0x40) + 0x78))
                                  (*(long **)(this_01 + 0x40),plVar15), cVar1 != '\0')) {
              lVar12 = FUN_002324c8(lVar13,iVar2);
              plVar15 = *(long **)(this_01 + 0x40);
              if ((plVar15 == *(long **)(lVar12 + 0x30)) ||
                 (cVar1 = (**(code **)(*plVar15 + 0x38))(plVar15), cVar1 == '\0')) {
                cVar1 = (**(code **)(**(long **)(this_01 + 0x40) + 0x48))();
                if (cVar1 != '\0') {
                  (**(code **)(**(long **)(this_01 + 0x40) + 0x58))();
                }
                goto LAB_0023173c;
              }
              lVar12 = FUN_002324c8(lVar13,iVar2);
              (**(code **)(**(long **)(this_01 + 0x40) + 0x40))
                        (*(long **)(this_01 + 0x40),*(undefined8 *)(lVar12 + 0x30));
              FUN_002322b8(&local_58,this_01,0);
              FUN_00232900(&local_b0,&local_58);
              FUN_00230e28(lVar13,iVar2);
              goto LAB_002317a8;
            }
          }
        }
        (**(code **)(**(long **)(this_01 + 0x40) + 0x30))();
LAB_002317cc:
        FUN_002322b8(&local_58,this_01,0);
        FUN_00232900(&local_b0,&local_58);
LAB_002317a8:
        FUN_00232220(&local_58);
      }
    }
LAB_0023173c:
  }
  iVar5 = 0;
LAB_00231890:
  iVar2 = FUN_00229c8c(lVar13);
  if (iVar2 <= iVar5) {
    FUN_00232b44(lVar13,&local_b0);
    if (DAT_0044fec4 == 2) {
      DAT_0044fec4 = 1;
      cVar1 = qEnvironmentVariableIsEmpty("STATECHANGE_DEBUG");
      if (cVar1 == '\0') {
        qgetenv("STATECHANGE_DEBUG");
        iVar5 = qstrcmp((QByteArray *)&local_58,"0");
        if ((iVar5 != 0) && (iVar5 = qstrcmp((QByteArray *)&local_58,"false"), iVar5 != 0)) {
          DAT_0044fec4 = 0;
        }
        FUN_0021778c((QByteArray *)&local_58);
      }
    }
    if (DAT_0044fec4 == 0) {
      plVar15 = (long *)FUN_00229d14((QList *)&local_b8);
      plVar9 = (long *)FUN_00229d28((QList *)&local_b8);
      for (; plVar9 != plVar15; plVar15 = plVar15 + 1) {
        lVar13 = *plVar15;
        local_58 = 2;
        uStack_50 = 0;
        local_48 = 0;
        pcStack_40 = "default";
        if (*(long *)(lVar13 + 0x40) == 0) {
          QMessageLogger::warning();
          plVar10 = (long *)FUN_00229d88(aQStack_a8,"    QQuickStateAction:");
          local_a0 = *plVar10;
          *(int *)(local_a0 + 0x18) = *(int *)(local_a0 + 0x18) + 1;
          uVar7 = QQmlProperty::object();
          ::operator<<(aQStack_98,(QDebug *)&local_a0,uVar7);
          QQmlProperty::name();
          QDebug::putString(aQStack_98,local_90 + *(long *)(local_90 + 0x10));
          uVar7 = FUN_00229d54(aQStack_98);
          plVar10 = (long *)FUN_00229d88(uVar7,"From:");
          local_88 = *plVar10;
          *(int *)(local_88 + 0x18) = *(int *)(local_88 + 0x18) + 1;
          ::operator<<(aQStack_80,(QDebug *)&local_88,lVar13 + 0x10);
          plVar10 = (long *)FUN_00229d88(aQStack_80,&DAT_003c344f);
          local_78[0] = *plVar10;
          *(int *)(local_78[0] + 0x18) = *(int *)(local_78[0] + 0x18) + 1;
          ::operator<<((QDebug *)aQStack_68,(QDebug *)local_78,lVar13 + 0x20);
          QDebug::~QDebug((QDebug *)aQStack_68);
          QDebug::~QDebug((QDebug *)local_78);
          QDebug::~QDebug(aQStack_80);
          QDebug::~QDebug((QDebug *)&local_88);
          FUN_0021a56c(&local_90);
          QDebug::~QDebug(aQStack_98);
          QDebug::~QDebug((QDebug *)&local_a0);
          this_00 = aQStack_a8;
        }
        else {
          QMessageLogger::warning();
          puVar6 = (undefined8 *)FUN_00229d88((QDebug *)aQStack_68,"    QQuickStateAction event:");
          iVar5 = (**(code **)(**(long **)(lVar13 + 0x40) + 0x10))();
          QTextStream::operator<<((QTextStream *)*puVar6,iVar5);
          FUN_00229d54(puVar6);
          this_00 = (QDebug *)aQStack_68;
        }
        QDebug::~QDebug(this_00);
      }
    }
    QQuickTransitionManager::transition
              ((QQuickTransitionManager *)(lVar14 + 0x90),(QList *)&local_b8,param_1,(QObject *)0x0)
    ;
    FUN_0023240c(&local_b0);
    FUN_0022a5fc((QList *)&local_b8);
    return;
  }
  lVar12 = FUN_002324c8(lVar13,iVar5);
  plVar15 = *(long **)(lVar12 + 0x30);
  if (plVar15 == (long *)0x0) {
    iVar2 = 0;
    do {
      iVar3 = FUN_00229c8c((QList *)&local_b8);
      pQVar8 = (QQmlProperty *)FUN_002324c8(lVar13,iVar5);
      if (iVar3 <= iVar2) goto LAB_00231c98;
      plVar15 = (long *)FUN_00229cc4((QList *)&local_b8,iVar2);
      iVar2 = iVar2 + 1;
      cVar1 = QQmlProperty::operator==((QQmlProperty *)(*plVar15 + 8),pQVar8);
    } while (cVar1 == '\0');
  }
  else {
    cVar1 = (**(code **)(*plVar15 + 0x20))(plVar15);
    if (cVar1 != '\0') {
      iVar2 = 0;
      do {
        do {
          iVar3 = FUN_00229c8c((QList *)&local_b8);
          if (iVar3 <= iVar2) goto LAB_00231c98;
          plVar9 = (long *)FUN_00229cc4((QList *)&local_b8,iVar2);
          lVar12 = *plVar9;
          iVar2 = iVar2 + 1;
          plVar9 = *(long **)(lVar12 + 0x40);
        } while (plVar9 == (long *)0x0);
        iVar3 = (**(code **)(*plVar9 + 0x10))();
        iVar4 = (**(code **)(*plVar15 + 0x10))(plVar15);
      } while ((iVar3 != iVar4) ||
              (plVar9 = *(long **)(lVar12 + 0x40),
              cVar1 = (**(code **)(*plVar9 + 0x78))(plVar9,plVar15), cVar1 == '\0'));
    }
  }
  goto LAB_00231950;
LAB_00231c98:
  FUN_002324c8(lVar13,iVar5);
  QQmlProperty::read();
  pQVar8 = (QQmlProperty *)FUN_002324c8(lVar13,iVar5);
  QQmlPropertyPrivate::removeBinding(pQVar8);
  QQuickStateAction::QQuickStateAction((QQuickStateAction *)&local_58);
  pQVar8 = (QQmlProperty *)FUN_002324c8(lVar13,iVar5);
  QQmlProperty::operator=((QQmlProperty *)&uStack_50,pQVar8);
  QVariant::operator=((QVariant *)&local_48,(QVariant *)local_78);
  lVar12 = FUN_002324c8(lVar13,iVar5);
  QVariant::operator=(aQStack_38,(QVariant *)(lVar12 + 8));
  lVar12 = FUN_002324c8(lVar13,iVar5);
  FUN_00232258(auStack_20,*(undefined8 *)(lVar12 + 0x18));
  lVar12 = FUN_002324c8(lVar13,iVar5);
  local_10 = *(undefined8 *)(lVar12 + 0x20);
  lVar12 = FUN_002324c8(lVar13,iVar5);
  QString::operator=(aQStack_8,(QString *)(lVar12 + 0x28));
  lVar12 = FUN_002324c8(lVar13,iVar5);
  plVar15 = *(long **)(lVar12 + 0x30);
  local_18 = plVar15;
  lVar12 = FUN_002324c8(lVar13,iVar5);
  local_58 = CONCAT71(local_58._1_7_,
                      (byte)local_58._0_1_ & 0xf8 |
                      (byte)local_58._0_1_ & 3 | (*(byte *)(lVar12 + 0x38) & 1) << 2);
  if ((plVar15 != (long *)0x0) && (cVar1 = (**(code **)(*plVar15 + 0x48))(plVar15), cVar1 != '\0'))
  {
    (**(code **)(*local_18 + 0x58))();
  }
  cVar1 = FUN_00229bf8(local_b8);
  if (cVar1 == '\0') {
    puVar6 = (undefined8 *)QListData::append();
  }
  else {
    puVar6 = (undefined8 *)FUN_0022b148((QList *)&local_b8,0x7fffffff,1);
  }
  pvVar11 = operator_new(0x58);
  FUN_0022a014(pvVar11,(QQuickStateAction *)&local_58);
  plVar15 = local_18;
  *puVar6 = pvVar11;
  if (local_18 == (long *)0x0) {
    QQmlProperty::QQmlProperty(aQStack_68,(QQmlProperty *)&uStack_50);
    local_60 = (long *)0x0;
  }
  else {
    QQmlProperty::QQmlProperty(aQStack_68);
    local_60 = plVar15;
  }
  FUN_00232e24(lVar14 + 0xb0,aQStack_68);
  QQmlProperty::~QQmlProperty(aQStack_68);
  FUN_0022a5b4((QQuickStateAction *)&local_58);
  QVariant::~QVariant((QVariant *)local_78);
LAB_00231950:
  iVar5 = iVar5 + 1;
  goto LAB_00231890;
}

