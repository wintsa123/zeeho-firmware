// 功能：实现 keyboardSearch：查询、读取或获取所需数据；调用 QTreeView::keyboardSearch、QPersistentModelIndex::operator_cast_to_QModelIndex_、QAbstractItemView::currentIndex、FUN_418cd85a、QElapsedTimer::isValid，操作全局量 LAB_4193d48c、LAB_4193d330，根据条件分支处理，包含循环遍历。
// 名称：keyboardSearch
// 地址：0x4193d252
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::keyboardSearch(QString const&) */

void __thiscall QTreeView::keyboardSearch(QTreeView *this,QString *param_1)

{
  QModelIndex *pQVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  code *pcVar8;
  QTreeViewPrivate *this_00;
  QPersistentModelIndex *this_01;
  QString *this_02;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined4 local_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int local_6c;
  undefined4 local_68;
  int local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 local_58 [4];
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int local_48 [4];
  undefined4 local_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  this_00 = *(QTreeViewPrivate **)(this + 4);
  this_01 = (QPersistentModelIndex *)(this_00 + 0x1f0);
  piVar7 = *(int **)(this_00 + 0x18c);
  pcVar8 = *(code **)(*piVar7 + 0x3c);
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_01);
  iVar2 = (*pcVar8)(piVar7,pQVar1);
  if (iVar2 == 0) {
    return;
  }
  piVar7 = *(int **)(this_00 + 0x18c);
  pcVar8 = *(code **)(*piVar7 + 0x40);
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_01);
  iVar2 = (*pcVar8)(piVar7,pQVar1);
  if (iVar2 == 0) {
    return;
  }
  local_68 = 0xffffffff;
  local_64 = 0xffffffff;
  uStack_60 = 0;
  uStack_5c = 0;
  QAbstractItemView::currentIndex();
  iVar2 = FUN_418cd85a((QModelIndex *)&local_38);
  if (iVar2 == 0) {
    piVar7 = *(int **)(this_00 + 0x18c);
    pcVar8 = *(code **)(*piVar7 + 0x30);
    pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_01);
    (*pcVar8)((QModelIndex *)&local_80,piVar7,0,0,pQVar1);
  }
  else {
    QAbstractItemView::currentIndex();
  }
  local_68 = local_80;
  local_64 = iStack_7c;
  uStack_60 = uStack_78;
  uStack_5c = uStack_74;
  iVar2 = QElapsedTimer::isValid();
  uVar13 = QElapsedTimer::restart();
  iVar5 = (int)((ulonglong)uVar13 >> 0x20);
  this_02 = (QString *)(this_00 + 0x220);
  if ((*(int *)(*(int *)param_1 + 4) == 0) || (iVar2 == 0)) {
LAB_4193d48c:
    QString::operator=(this_02,param_1);
    QAbstractItemView::currentIndex();
    iVar2 = FUN_418cd85a((QModelIndex *)&local_38);
  }
  else {
    uVar3 = QApplication::keyboardInputInterval();
    iVar2 = (int)uVar3 >> 0x1f;
    bVar12 = uVar3 < (uint)uVar13;
    if ((int)((iVar2 - iVar5) - (uint)bVar12) < 0 !=
        (SBORROW4(iVar2,iVar5) != SBORROW4(iVar2 - iVar5,(uint)bVar12))) goto LAB_4193d48c;
    QString::append(this_02);
    iVar2 = 0;
  }
  iVar5 = *(int *)(this_00 + 0x220);
  if ((*(int *)(iVar5 + 4) < 2) ||
     (iVar5 = QString::count(this_02,*(undefined2 *)
                                      (iVar5 + (*(int *)(iVar5 + 4) + -1) * 2 +
                                      *(int *)(iVar5 + 0xc)),1),
     iVar5 != *(int *)(*(int *)(this_00 + 0x220) + 4))) {
    bVar12 = false;
    if (iVar2 == 0) goto LAB_4193d330;
    bVar12 = false;
  }
  else {
    bVar12 = true;
  }
  indexBelow((QModelIndex *)&local_38);
  iVar5 = FUN_418cd85a((QModelIndex *)&local_38);
  iVar2 = local_64;
  if (iVar5 == 0) {
    piVar7 = *(int **)(this_00 + 0x18c);
    pcVar8 = *(code **)(*piVar7 + 0x30);
    pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_01);
    (*pcVar8)((QModelIndex *)&local_80,piVar7,0,iVar2,pQVar1);
  }
  else {
    indexBelow((QModelIndex *)&local_80);
  }
  local_68 = local_80;
  local_64 = iStack_7c;
  uStack_60 = uStack_78;
  uStack_5c = uStack_74;
LAB_4193d330:
  FUN_419296cc(this_00);
  iVar2 = QTreeViewPrivate::viewIndex(this_00,(QModelIndex *)&local_68);
  if (iVar2 < 0) {
    return;
  }
  iVar5 = *(int *)(this_00 + 0x220);
  if (bVar12) {
    QString::QString((QString *)&local_6c,*(undefined2 *)(iVar5 + *(int *)(iVar5 + 0xc)));
  }
  else {
    local_6c = iVar5;
    FUN_4186dff2();
  }
  iVar10 = -1;
  uVar3 = 0xffffffff;
  iVar5 = -1;
  for (iVar9 = 0; iVar11 = *(int *)(this_00 + 0x2e4), iVar9 < *(int *)(iVar11 + 4);
      iVar9 = iVar9 + 1) {
    puVar6 = (undefined4 *)(*(int *)(iVar11 + 0xc) + iVar9 * 0x1c + iVar11);
    iVar11 = iVar5;
    if ((int)uVar3 < (int)(uint)*(ushort *)(puVar6 + 6)) {
      iStack_54 = puVar6[1];
      uStack_50 = puVar6[2];
      uStack_4c = puVar6[3];
      if (0 < local_64) {
        FUN_4191fb78(&local_80,local_58,*puVar6,local_64);
        iStack_54 = iStack_7c;
        uStack_50 = uStack_78;
        uStack_4c = uStack_74;
      }
      FUN_418cd89c(local_48,local_58);
      FUN_418cd89c(&local_38,(QModelIndex *)&local_68);
      iVar4 = FUN_418cd874(local_48,&local_38);
      if (iVar4 != 0) {
        iStack_54 = local_64;
        uStack_50 = uStack_60;
        uStack_4c = uStack_5c;
      }
      piVar7 = *(int **)(this_00 + 0x18c);
      pcVar8 = *(code **)(*piVar7 + 0xa4);
      ::QVariant::QVariant((QVariant *)&local_38,(QString *)&local_6c);
      (*pcVar8)(local_48,piVar7,local_58,0,(QVariant *)&local_38,1,0x22);
      ::QVariant::~QVariant((QVariant *)&local_38);
      if (*(int *)(local_48[0] + 0xc) != *(int *)(local_48[0] + 8)) {
        iVar4 = QTreeViewPrivate::viewIndex
                          (this_00,*(QModelIndex **)
                                    (local_48[0] + *(int *)(local_48[0] + 8) * 4 + 0x10));
        if (-1 < iVar4) {
          if (iVar4 < iVar2) {
            if ((iVar10 != -1) && (iVar10 <= iVar4)) {
              iVar4 = iVar10;
            }
            iVar10 = iVar4;
          }
          else {
            iVar11 = iVar4;
            if ((iVar5 != -1) && (iVar5 <= iVar4)) {
              iVar11 = iVar5;
            }
          }
        }
      }
      FUN_418cdada(local_48);
    }
    uVar3 = (uint)*(ushort *)
                   (*(int *)(this_00 + 0x2e4) + iVar9 * 0x1c +
                    *(int *)(*(int *)(this_00 + 0x2e4) + 0xc) + 0x18);
    iVar5 = iVar11;
  }
  local_38 = 0xffffffff;
  iStack_34 = -1;
  uStack_30 = 0;
  uStack_2c = 0;
  if (iVar5 == -1) {
    if (iVar10 != -1) {
      puVar6 = (undefined4 *)(iVar10 * 0x1c + iVar11 + *(int *)(iVar11 + 0xc));
      local_38 = *puVar6;
      iStack_34 = puVar6[1];
      uStack_30 = puVar6[2];
      uStack_2c = puVar6[3];
    }
  }
  else {
    puVar6 = (undefined4 *)(iVar5 * 0x1c + iVar11 + *(int *)(iVar11 + 0xc));
    local_38 = *puVar6;
    iStack_34 = puVar6[1];
    uStack_30 = puVar6[2];
    uStack_2c = puVar6[3];
  }
  if (0 < local_64) {
    FUN_4191fb78(&local_80,&local_38,local_38,local_64);
    local_38 = local_80;
    iStack_34 = iStack_7c;
    uStack_30 = uStack_78;
    uStack_2c = uStack_74;
  }
  iVar2 = FUN_418cd85a(&local_38);
  if (iVar2 != 0) {
    if (*(int *)(this_00 + 0x1b0) == 1) {
      if (*(int *)(this_00 + 0x1b4) == 1) {
        uVar3 = 0x20;
      }
      else if (*(int *)(this_00 + 0x1b4) == 2) {
        uVar3 = 0x40;
      }
      else {
        uVar3 = 0;
      }
      uVar3 = uVar3 | 3;
    }
    else {
      uVar3 = 0;
    }
    piVar7 = (int *)QAbstractItemView::selectionModel((QAbstractItemView *)this);
    (**(code **)(*piVar7 + 0x30))(piVar7,&local_38,uVar3);
  }
  FUN_4186e0ca(&local_6c);
  return;
}
