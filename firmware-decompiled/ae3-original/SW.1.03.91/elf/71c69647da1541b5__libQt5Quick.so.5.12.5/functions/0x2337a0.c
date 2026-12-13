// 功能：功能未能确认；可见对 cancel、QQmlPropertyPrivate::removeBinding 的调用。
// rea decompile_all
// name: QQuickTransitionManager::transition
// address: 0x2337a0
// body: available
// range: 0x2337a0-0x23427b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTransitionManager::transition(QList<QQuickStateAction> const&, QQuickTransition*, QObject*)
    */

void __thiscall
QQuickTransitionManager::transition
          (QQuickTransitionManager *this,QList *param_1,QQuickTransition *param_2,QObject *param_3)

{
  byte bVar1;
  byte bVar2;
  QQuickTransitionManager *pQVar3;
  char cVar4;
  int iVar5;
  undefined8 *puVar6;
  QDebug *this_00;
  undefined8 uVar7;
  code *pcVar8;
  undefined8 uVar9;
  QQuickTransitionManager *pQVar10;
  undefined1 *puVar11;
  long lVar12;
  byte *pbVar13;
  QQuickTransitionManager *pQVar14;
  void *pvVar15;
  long *plVar16;
  byte *pbVar17;
  long local_b8;
  undefined8 local_a0;
  long *local_98;
  long *local_90;
  QQuickTransitionManager *local_88;
  QQuickTransitionManager *local_80;
  QQuickTransitionManager *local_78;
  QQuickTransitionManager *local_70;
  undefined1 auStack_68 [8];
  QQuickTransitionManager *local_60;
  undefined1 auStack_58 [8];
  QQuickTransitionManager *local_50;
  undefined8 *local_48;
  QQuickTransitionManager *local_40;
  undefined8 *local_38;
  QQuickTransitionManager *local_30;
  undefined1 auStack_28 [8];
  QQuickTransitionManager *local_20;
  undefined8 *puStack_18;
  undefined8 local_10;
  char *pcStack_8;
  
  local_20 = (QQuickTransitionManager *)((ulong)local_20 & 0xffffffffffffff00);
  puVar11 = *(undefined1 **)(this + 8);
  *(Private **)(this + 8) = (Private *)&local_20;
  cancel(this);
  if (local_20._0_1_ != (Private)0x0) {
    if (puVar11 == (undefined1 *)0x0) {
      return;
    }
    *puVar11 = 1;
    return;
  }
  *(undefined1 **)(this + 8) = puVar11;
  FUN_0022af24((QList *)&local_a0,param_1);
  FUN_0023427c((QDebug *)&local_30,(QList *)&local_a0);
  FUN_002342a4((Private *)&local_20,(QList *)&local_a0);
  for (; local_20 != local_30; local_30 = local_30 + 8) {
    lVar12 = *(long *)local_30;
    if (*(long *)(lVar12 + 0x38) != 0) {
      FUN_0022b208(*(long *)(this + 0x10) + 0x10,lVar12);
    }
    if (*(long *)(lVar12 + 0x30) != 0) {
      QQmlPropertyPrivate::removeBinding((QQmlProperty *)(lVar12 + 8));
    }
    if ((*(long **)(lVar12 + 0x40) != (long *)0x0) &&
       (cVar4 = (**(code **)(**(long **)(lVar12 + 0x40) + 0x68))(), cVar4 != '\0')) {
      FUN_0022b208(*(long *)(this + 0x10) + 0x10,lVar12);
      (**(code **)(**(long **)(lVar12 + 0x40) + 0x70))();
    }
  }
  if (param_2 == (QQuickTransition *)0x0) goto LAB_00233d4c;
  if (*(int *)(*(long *)(*(long *)(this + 0x10) + 0x10) + 0xc) !=
      *(int *)(*(long *)(*(long *)(this + 0x10) + 0x10) + 8)) {
    FUN_0023427c((QDebug *)&local_30,(QList *)&local_a0);
    FUN_002342a4((Private *)&local_20,(QList *)&local_a0);
    for (; local_20 != local_30; local_30 = local_30 + 8) {
      pbVar13 = *(byte **)local_30;
      if (*(long *)(pbVar13 + 0x38) == 0) {
        if (*(long **)(pbVar13 + 0x40) == (long *)0x0) {
          QQmlPropertyPrivate::write(pbVar13 + 8,pbVar13 + 0x20,3);
        }
        else {
          cVar4 = (**(code **)(**(long **)(pbVar13 + 0x40) + 0x20))();
          if (cVar4 != '\0') {
            if ((*pbVar13 >> 2 & 1) == 0) {
              pcVar8 = *(code **)(**(long **)(pbVar13 + 0x40) + 0x18);
            }
            else {
              pcVar8 = *(code **)(**(long **)(pbVar13 + 0x40) + 0x28);
            }
            (*pcVar8)();
          }
        }
      }
      else {
        QQmlPropertyPrivate::setBinding(*(long *)(pbVar13 + 0x38),0,3);
      }
    }
    FUN_00234448(&local_40,(QList *)&local_a0);
    FUN_0023447c((QDebug *)&local_30,(QList *)&local_a0);
    for (; local_30 != local_40; local_40 = local_40 + 8) {
      lVar12 = *(long *)local_40;
      if (*(long **)(lVar12 + 0x40) == (long *)0x0) {
        if ((*(long *)(lVar12 + 0x38) != 0) || ((*(uint *)(lVar12 + 0x28) & 0x3fffffff) == 0)) {
          QQmlProperty::read();
          std::swap<QVariant::Private>((Private *)(lVar12 + 0x20),(Private *)&local_20);
          QVariant::~QVariant((QVariant *)&local_20);
        }
      }
      else {
        (**(code **)(**(long **)(lVar12 + 0x40) + 0x60))();
      }
    }
    FUN_0023427c((QDebug *)&local_30,(QList *)&local_a0);
    FUN_002342a4((Private *)&local_20,(QList *)&local_a0);
    for (; local_30 != local_20; local_30 = local_30 + 8) {
      lVar12 = *(long *)local_30;
      if (*(long **)(lVar12 + 0x40) == (long *)0x0) {
        if (*(long *)(lVar12 + 0x38) != 0) {
          QQmlPropertyPrivate::removeBinding((QQmlProperty *)(lVar12 + 8));
        }
        QQmlPropertyPrivate::write((QQmlProperty *)(lVar12 + 8),lVar12 + 0x10,3);
      }
      else {
        cVar4 = (**(code **)(**(long **)(lVar12 + 0x40) + 0x20))();
        if (cVar4 != '\0') {
          (**(code **)(**(long **)(lVar12 + 0x40) + 0x70))();
          (**(code **)(**(long **)(lVar12 + 0x40) + 0x50))();
          (**(code **)(**(long **)(lVar12 + 0x40) + 0x70))();
        }
      }
    }
  }
  lVar12 = *(long *)(this + 0x10);
  local_90 = &QListData::shared_null;
  plVar16 = *(long **)(lVar12 + 8);
  uVar7 = QQuickTransition::prepare(param_2,(QList *)&local_a0,(QList *)&local_90,this,param_3);
  *(undefined8 *)(lVar12 + 8) = uVar7;
  FUN_00239d70(*(undefined8 *)(*(long *)(this + 0x10) + 8));
  if ((plVar16 != (long *)0x0) && (*(long **)(*(long *)(this + 0x10) + 8) != plVar16)) {
    (**(code **)(*plVar16 + 8))(plVar16);
  }
  local_70 = this;
  FUN_00234340(auStack_68,(QList *)&local_90);
  FUN_00234448(&local_88,(QList *)&local_a0);
  FUN_0023447c(&local_80,(QList *)&local_a0);
  local_60 = local_70;
  FUN_00234340(auStack_58,auStack_68);
  pQVar3 = local_80;
  local_50 = local_60;
  FUN_00234340(&local_48,auStack_58);
  local_38 = local_48;
  local_48 = &QListData::shared_null;
  local_40 = local_50;
  local_20 = local_50;
  puStack_18 = &QListData::shared_null;
  FUN_002342cc(&puStack_18);
  local_30 = local_40;
  FUN_00234340(auStack_28,&local_38);
  local_20 = local_30;
  FUN_00234340(&puStack_18,auStack_28);
  pQVar10 = local_88;
  for (local_b8 = (long)((int)((long)pQVar3 - (long)local_88 >> 3) >> 2); pQVar14 = pQVar10,
      0 < local_b8; local_b8 = local_b8 + -1) {
    local_78 = pQVar10;
    cVar4 = FUN_002335f8((Private *)&local_20,&local_78);
    if (cVar4 != '\0') goto LAB_00233b04;
    local_78 = pQVar10 + 8;
    cVar4 = FUN_002335f8((Private *)&local_20,&local_78);
    pQVar14 = pQVar10 + 8;
    if (cVar4 != '\0') goto LAB_00233b04;
    local_78 = pQVar10 + 0x10;
    cVar4 = FUN_002335f8((Private *)&local_20,&local_78);
    pQVar14 = pQVar10 + 0x10;
    if (cVar4 != '\0') goto LAB_00233b04;
    pQVar14 = pQVar10 + 0x18;
    pQVar10 = pQVar10 + 0x20;
    local_78 = pQVar14;
    cVar4 = FUN_002335f8((Private *)&local_20,&local_78);
    if (cVar4 != '\0') goto LAB_00233b04;
  }
  iVar5 = (int)((long)pQVar3 - (long)pQVar10 >> 3);
  if (iVar5 == 2) {
LAB_00233c38:
    local_78 = pQVar14;
    cVar4 = FUN_002335f8((Private *)&local_20);
    if (cVar4 == '\0') {
      pQVar10 = pQVar14 + 8;
LAB_00233ae8:
      local_78 = pQVar10;
      cVar4 = FUN_002335f8((Private *)&local_20);
      pQVar14 = pQVar10;
      if (cVar4 == '\0') goto LAB_00233b00;
    }
  }
  else if (iVar5 == 3) {
    local_78 = pQVar10;
    cVar4 = FUN_002335f8((Private *)&local_20);
    if (cVar4 == '\0') {
      pQVar14 = pQVar10 + 8;
      goto LAB_00233c38;
    }
  }
  else {
    if (iVar5 == 1) goto LAB_00233ae8;
LAB_00233b00:
    pQVar14 = pQVar3;
  }
LAB_00233b04:
  FUN_002342cc(&puStack_18);
  FUN_002342cc(auStack_28);
  pQVar10 = pQVar14;
  if (pQVar3 != pQVar14) {
    while (pQVar10 = pQVar10 + 8, pQVar3 != pQVar10) {
      local_20 = pQVar10;
      cVar4 = FUN_002335f8(&local_40,(Private *)&local_20);
      if (cVar4 == '\0') {
        pbVar13 = *(byte **)pQVar10;
        pbVar17 = *(byte **)pQVar14;
        bVar1 = *pbVar13;
        bVar2 = *pbVar17;
        *pbVar17 = bVar2 & 0xfe | bVar1 & 1;
        bVar1 = bVar1 & 1 | (*pbVar13 >> 1 & 1) << 1;
        *pbVar17 = bVar2 & 0xfc | bVar1;
        bVar1 = bVar1 | (*pbVar13 >> 2 & 1) << 2;
        *pbVar17 = bVar2 & 0xf8 | bVar1;
        *pbVar17 = bVar2 & 0xf0 | bVar1 | (*pbVar13 >> 3 & 1) << 3;
        QQmlProperty::operator=((QQmlProperty *)(pbVar17 + 8),(QQmlProperty *)(pbVar13 + 8));
        std::swap<QVariant::Private>((Private *)(pbVar17 + 0x10),(Private *)(pbVar13 + 0x10));
        std::swap<QVariant::Private>((Private *)(pbVar17 + 0x20),(Private *)(pbVar13 + 0x20));
        uVar7 = *(undefined8 *)(pbVar13 + 0x30);
        pbVar13[0x30] = 0;
        pbVar13[0x31] = 0;
        pbVar13[0x32] = 0;
        pbVar13[0x33] = 0;
        pbVar13[0x34] = 0;
        pbVar13[0x35] = 0;
        pbVar13[0x36] = 0;
        pbVar13[0x37] = 0;
        local_20 = *(QQuickTransitionManager **)(pbVar17 + 0x30);
        *(undefined8 *)(pbVar17 + 0x30) = uVar7;
        FUN_0022a58c((Private *)&local_20);
        uVar7 = *(undefined8 *)(pbVar13 + 0x38);
        pbVar13[0x38] = 0;
        pbVar13[0x39] = 0;
        pbVar13[0x3a] = 0;
        pbVar13[0x3b] = 0;
        pbVar13[0x3c] = 0;
        pbVar13[0x3d] = 0;
        pbVar13[0x3e] = 0;
        pbVar13[0x3f] = 0;
        local_20 = *(QQuickTransitionManager **)(pbVar17 + 0x38);
        *(undefined8 *)(pbVar17 + 0x38) = uVar7;
        FUN_0022a58c((Private *)&local_20);
        uVar9 = *(undefined8 *)(pbVar13 + 0x50);
        *(undefined8 *)(pbVar17 + 0x40) = *(undefined8 *)(pbVar13 + 0x40);
        *(undefined8 *)(pbVar17 + 0x48) = *(undefined8 *)(pbVar13 + 0x48);
        uVar7 = *(undefined8 *)(pbVar17 + 0x50);
        *(undefined8 *)(pbVar17 + 0x50) = uVar9;
        *(undefined8 *)(pbVar13 + 0x50) = uVar7;
        pQVar14 = pQVar14 + 8;
      }
    }
  }
  FUN_002342cc(&local_38);
  FUN_002342cc(&local_48);
  FUN_002342cc(auStack_58);
  FUN_0023447c((QDebug *)&local_30,(QList *)&local_a0);
  cVar4 = FUN_00229bf8(local_a0);
  if (cVar4 != '\0') {
    lVar12 = FUN_00229d14((QList *)&local_a0);
    pQVar10 = local_30;
    FUN_00234448((Private *)&local_20,(QList *)&local_a0);
    pQVar14 = local_20 + (((long)pQVar14 - lVar12) * 0x20000000 >> 0x20) * 8;
    local_30 = local_20 + (long)(int)((long)pQVar10 - lVar12 >> 3) * 8;
  }
  for (pQVar10 = pQVar14; pQVar10 < local_30; pQVar10 = pQVar10 + 8) {
    pvVar15 = *(void **)pQVar10;
    if (pvVar15 != (void *)0x0) {
      FUN_0022a5b4(pvVar15);
      operator_delete(pvVar15);
    }
  }
  FUN_00234448((Private *)&local_20,(QList *)&local_a0);
  QListData::remove((int)(QList *)&local_a0,(int)((ulong)((long)pQVar14 - (long)local_20) >> 3));
  FUN_00234448((Private *)&local_20,(QList *)&local_a0);
  FUN_002342cc(auStack_68);
  FUN_002342cc((QList *)&local_90);
LAB_00233d4c:
  FUN_0023427c((QDebug *)&local_30,(QList *)&local_a0);
  FUN_002342a4((Private *)&local_20,(QList *)&local_a0);
  for (; local_30 != local_20; local_30 = local_30 + 8) {
    pbVar13 = *(byte **)local_30;
    if ((*(long **)(pbVar13 + 0x40) == (long *)0x0) ||
       (cVar4 = (**(code **)(**(long **)(pbVar13 + 0x40) + 0x68))(), cVar4 != '\0')) {
      if ((*(long *)(pbVar13 + 0x40) == 0) && (*(long *)(pbVar13 + 0x38) == 0)) {
        QQmlProperty::write((QVariant *)(pbVar13 + 8));
      }
    }
    else {
      cVar4 = (**(code **)(**(long **)(pbVar13 + 0x40) + 0x20))();
      if ((cVar4 == '\0') || ((*pbVar13 >> 2 & 1) == 0)) {
        pcVar8 = *(code **)(**(long **)(pbVar13 + 0x40) + 0x18);
      }
      else {
        pcVar8 = *(code **)(**(long **)(pbVar13 + 0x40) + 0x28);
      }
      (*pcVar8)();
    }
  }
  if (DAT_0044fec8 == 2) {
    DAT_0044fec8 = 1;
    cVar4 = qEnvironmentVariableIsEmpty("STATECHANGE_DEBUG");
    if (cVar4 == '\0') {
      qgetenv("STATECHANGE_DEBUG");
      iVar5 = qstrcmp((QByteArray *)&local_20,"0");
      if ((iVar5 != 0) && (iVar5 = qstrcmp((QByteArray *)&local_20,"false"), iVar5 != 0)) {
        DAT_0044fec8 = 0;
      }
      cVar4 = FUN_00217750(local_20);
      if (cVar4 == '\0') {
        QArrayData::deallocate((QArrayData *)local_20,1,8);
      }
    }
  }
  if (DAT_0044fec8 == 0) {
    FUN_0023427c(&local_98,(QList *)&local_a0);
    FUN_002342a4(&local_90,(QList *)&local_a0);
    for (; local_98 != local_90; local_98 = local_98 + 1) {
      lVar12 = *local_98;
      local_20 = (QQuickTransitionManager *)0x2;
      puStack_18 = (undefined8 *)0x0;
      local_10 = 0;
      pcStack_8 = "default";
      if (*(long *)(lVar12 + 0x40) == 0) {
        QMessageLogger::warning();
        puVar6 = (undefined8 *)FUN_00229d88((QDebug *)&local_88,"    No transition for:");
        local_80 = (QQuickTransitionManager *)*puVar6;
        *(int *)(local_80 + 0x18) = *(int *)(local_80 + 0x18) + 1;
        uVar7 = QQmlProperty::object();
        ::operator<<((QDebug *)&local_78,(QDebug *)&local_80,uVar7);
        QQmlProperty::name();
        QDebug::putString((QDebug *)&local_78,(ulong)(local_70 + *(long *)(local_70 + 0x10)));
        uVar7 = FUN_00229d54((QDebug *)&local_78);
        puVar6 = (undefined8 *)FUN_00229d88(uVar7,"From:");
        local_60 = (QQuickTransitionManager *)*puVar6;
        *(int *)(local_60 + 0x18) = *(int *)(local_60 + 0x18) + 1;
        ::operator<<((QDebug *)&local_50,(QDebug *)&local_60,lVar12 + 0x10);
        puVar6 = (undefined8 *)FUN_00229d88((QDebug *)&local_50,&DAT_003c344f);
        local_40 = (QQuickTransitionManager *)*puVar6;
        *(int *)(local_40 + 0x18) = *(int *)(local_40 + 0x18) + 1;
        ::operator<<((QDebug *)&local_30,(QDebug *)&local_40,lVar12 + 0x20);
        QDebug::~QDebug((QDebug *)&local_30);
        QDebug::~QDebug((QDebug *)&local_40);
        QDebug::~QDebug((QDebug *)&local_50);
        QDebug::~QDebug((QDebug *)&local_60);
        FUN_0021a56c(&local_70);
        QDebug::~QDebug((QDebug *)&local_78);
        QDebug::~QDebug((QDebug *)&local_80);
        this_00 = (QDebug *)&local_88;
      }
      else {
        QMessageLogger::warning();
        puVar6 = (undefined8 *)FUN_00229d88((QDebug *)&local_30,"    No transition for event:");
        iVar5 = (**(code **)(**(long **)(lVar12 + 0x40) + 0x10))();
        QTextStream::operator<<((QTextStream *)*puVar6,iVar5);
        FUN_00229d54(puVar6);
        this_00 = (QDebug *)&local_30;
      }
      QDebug::~QDebug(this_00);
    }
  }
  if (param_2 == (QQuickTransition *)0x0) {
    complete(this);
  }
  FUN_0022a5fc((QList *)&local_a0);
  return;
}

