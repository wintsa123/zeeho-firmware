// 功能：实现 aboutToRemoveCell：清理、释放相关资源或注销对象；调用 QTextCursorPrivate::aboutToRemoveCell、FUN_41b2e422、FUN_41b3c594、QTextTable::cellAt、QTextTableCell::row，操作全局量 LAB_41b3d5ae、LAB_41b3d614，根据条件分支处理，读写参数对象字段。
// 名称：aboutToRemoveCell
// 地址：0x41b3d484
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursorPrivate::aboutToRemoveCell(int, int) */

void QTextCursorPrivate::aboutToRemoveCell(int param_1,int param_2)

{
  QTextTable *this;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_50 [2];
  int local_48 [2];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  int local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;

  if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x10)) {
    return;
  }
  FUN_41b2e422(*(undefined4 *)(param_1 + 4));
  this = (QTextTable *)FUN_41b3c594();
  if (this == (QTextTable *)0x0) {
    return;
  }
  QTextTable::cellAt((int)local_50);
  QTextTable::cellAt((int)local_48);
  if (local_50[0] == 0) {
    return;
  }
  if (local_48[0] == 0) {
    return;
  }
  QTextTable::cellAt((int)auStack_40);
  QTextTable::cellAt((int)auStack_38);
  iVar1 = QTextTableCell::row();
  iVar2 = QTextTableCell::row();
  if (iVar2 <= iVar1) {
    iVar1 = QTextTableCell::row();
    iVar2 = QTextTableCell::row();
    if (iVar1 <= iVar2) {
      iVar1 = QTextTableCell::column();
      iVar2 = QTextTableCell::column();
      if (iVar2 <= iVar1) {
        iVar1 = QTextTableCell::column();
        iVar2 = QTextTableCell::column();
        if (iVar1 <= iVar2) {
          local_30 = 0;
          iVar1 = QTextTableCell::row();
          if (iVar1 == 0) {
            iVar1 = QTextTableCell::row();
            iVar2 = QTextTable::rows(this);
            if (iVar1 != iVar2 + -1) goto LAB_41b3d5ae;
            QTextTableCell::row();
            QTextTableCell::column();
          }
          else {
LAB_41b3d5ae:
            iVar1 = QTextTableCell::column();
            if (iVar1 != 0) goto LAB_41b3d614;
            iVar1 = QTextTableCell::column();
            iVar2 = QTextTable::columns(this);
            if (iVar1 != iVar2 + -1) goto LAB_41b3d614;
            QTextTableCell::row();
            QTextTableCell::column();
          }
          QTextTable::cellAt((int)&local_28,(int)this);
          local_30 = local_28;
          local_2c = local_24;
LAB_41b3d614:
          if (local_30 == 0) {
            iVar1 = QTextFrame::lastPosition((QTextFrame *)this);
            iVar1 = iVar1 + 1;
          }
          else {
            iVar1 = QTextTableCell::firstPosition((QTextTableCell *)&local_30);
          }
          FUN_41b3f8bc(param_1,iVar1);
          *(int *)(param_1 + 0x10) = iVar1;
          *(int *)(param_1 + 0x14) = iVar1;
          *(undefined4 *)(param_1 + 8) = 0;
          return;
        }
      }
    }
  }
  iVar1 = QTextTableCell::row();
  iVar2 = QTextTableCell::row();
  if (iVar2 <= iVar1) {
    iVar1 = QTextTableCell::row();
    iVar2 = QTextTableCell::row();
    if (iVar1 <= iVar2) {
      iVar1 = QTextTableCell::row();
      iVar2 = QTextTableCell::row();
      if (iVar2 < iVar1) {
        QTextTableCell::row();
        QTextTableCell::column();
        goto LAB_41b3d67a;
      }
    }
  }
  iVar1 = QTextTableCell::column();
  iVar2 = QTextTableCell::column();
  if (iVar1 < iVar2) {
    return;
  }
  iVar1 = QTextTableCell::column();
  iVar2 = QTextTableCell::column();
  if (iVar2 < iVar1) {
    return;
  }
  iVar1 = QTextTableCell::column();
  iVar2 = QTextTableCell::column();
  if (iVar1 <= iVar2) {
    return;
  }
  QTextTableCell::row();
  QTextTableCell::column();
LAB_41b3d67a:
  QTextTable::cellAt((int)&local_28,(int)this);
  uVar3 = QTextTableCell::firstPosition((QTextTableCell *)&local_28);
  if (*(int *)(param_1 + 0xc) < *(int *)(param_1 + 0x10)) {
    *(undefined4 *)(param_1 + 0xc) = uVar3;
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = uVar3;
    *(undefined4 *)(param_1 + 0x14) = uVar3;
  }
  return;
}
