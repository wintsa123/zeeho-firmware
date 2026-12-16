// 功能：QDialogPrivate：隐藏 Default。
// 名称：hideDefault
// 地址：0x41918016
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogPrivate::hideDefault() */

void __thiscall QDialogPrivate::hideDefault(QDialogPrivate *this)

{
  int iVar1;
  int iVar2;
  undefined4 *local_18;
  undefined4 *local_14 [2];

  local_14[0] = &QArrayData::shared_null;
  local_18 = &QListData::shared_null;
  qt_qFindChildren_helper
            (*(undefined4 *)(this + 4),local_14,&QPushButton::staticMetaObject,&local_18,1);
  FUN_4186e0ca(local_14);
  iVar2 = 0;
  while( true ) {
    if ((int)(local_18[3] - local_18[2]) <= iVar2) break;
    iVar1 = local_18[2] + iVar2;
    iVar2 = iVar2 + 1;
    QPushButton::setDefault((QPushButton *)local_18[iVar1 + 4],false);
  }
  FUN_418d46e2(&local_18);
  return;
}
