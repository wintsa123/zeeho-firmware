// 功能：QApplication：设置 StyleSheet。
// 名称：setStyleSheet
// 地址：0x41870ddc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QApplication::setStyleSheet(QString const&) */

void __thiscall QApplication::setStyleSheet(QApplication *this,QString *param_1)

{
  int iVar1;
  int iVar2;
  QStyle *pQVar3;
  Data *pDVar4;
  int iVar5;
  Node *pNVar6;
  Node *pNVar7;
  undefined4 *local_20;
  undefined4 local_1c;
  QApplication *pQStack_18;
  undefined **local_14;

  local_14 = (undefined **)&QApplicationPrivate::styleSheet;
  pQStack_18 = this;
  QString::operator=((QString *)&QApplicationPrivate::styleSheet,param_1);
  local_14 = &PTR_PTR_41a28e20;
  iVar2 = QMetaObject::cast((QObject *)&PTR_PTR_41a28e20);
  iVar1 = DAT_41a3a5f8;
  iVar5 = *(int *)(*(int *)param_1 + 4);
  if (iVar5 == 0) {
    if (iVar2 == 0) {
      return;
    }
    pQVar3 = *(QStyle **)(iVar2 + 0xc);
  }
  else {
    if (iVar2 != 0) {
      local_1c = QCoreApplication::self;
      local_20 = &QListData::shared_null;
      pQStack_18 = (QApplication *)iVar5;
      if (__QTextEngine < *(int *)(*(int *)(DAT_41a3a5f8 + 8) + 0xc)) {
        if (QListData::shared_null < 2) {
          QListData::realloc((int)&local_20);
        }
        else {
          iVar2 = _QTextDocumentFragment * 4;
          pDVar4 = (Data *)QListData::detach((int)&local_20);
          FUN_418a8dc0(local_20 + local_20[2] + 4,local_20 + local_20[3] + 4,
                       QPen::operator_cast_to_QVariant + iVar2);
          iVar2 = FUN_4186e0b6(pDVar4);
          if (iVar2 == 0) {
            QListData::dispose(pDVar4);
          }
        }
      }
      pNVar6 = *(Node **)(iVar1 + 8);
      iVar2 = 0;
      do {
        if (*(int *)(pNVar6 + 0x18) == iVar2) goto LAB_418ae992;
        iVar2 = iVar2 + 1;
        pNVar7 = *(Node **)(*(int *)(pNVar6 + 4) + -4 + iVar2 * 4);
      } while (pNVar6 == pNVar7);
      for (; pNVar7 != *(Node **)(iVar1 + 8); pNVar7 = (Node *)QHashData::nextNode(pNVar7)) {
        FUN_418b6af2(&local_20,pNVar7 + 8);
      }
LAB_418ae992:
      local_1c = QCoreApplication::self;
      FUN_418b61bc(DAT_41a3a5f8 + 0x18,&local_1c);
      local_1c = *(undefined4 *)(DAT_41a3a5f8 + 8);
      *(undefined4 **)(DAT_41a3a5f8 + 8) = &QHashData::shared_null;
      FUN_418b5324(&local_1c);
      local_1c = *(undefined4 *)(DAT_41a3a5f8 + 0xc);
      *(undefined4 **)(DAT_41a3a5f8 + 0xc) = &QHashData::shared_null;
      FUN_418b5354(&local_1c);
      local_1c = *(undefined4 *)(DAT_41a3a5f8 + 0x10);
      *(undefined4 **)(DAT_41a3a5f8 + 0x10) = &QHashData::shared_null;
      FUN_418b5384(&local_1c);
      FUN_418ae710(&local_20);
      FUN_418b558c(&local_20);
      return;
    }
    pQVar3 = operator_new(0x28);
    FUN_418a93be(pQVar3,QApplicationPrivate::app_style);
    QObject::setParent(QApplicationPrivate::app_style);
  }
  setStyle(pQVar3);
  return;
}
