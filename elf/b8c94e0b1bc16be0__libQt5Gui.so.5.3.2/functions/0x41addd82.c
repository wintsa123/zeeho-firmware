// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QCursor::pos、QPixmap::size、QPixmap::isNull、QBackingStore::size、QBackingStore::resize，操作全局量 LAB_41adddd8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41addd82
// 地址：0x41addd82
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41addd82(QRect *param_1)

{
  QBackingStore *this;
  int iVar1;
  int iVar2;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int iStack_2c;
  int local_28;
  int local_24;

  QCursor::pos((QCursor *)&local_40);
  iVar2 = local_40 - *(int *)(param_1 + 0x30);
  iVar1 = local_3c - *(int *)(param_1 + 0x34);
  QPixmap::size();
  local_28 = iVar2 + local_38 + -1;
  local_24 = iVar1 + local_34 + -1;
  local_30 = iVar2;
  iStack_2c = iVar1;
  iVar1 = QPixmap::isNull((QPixmap *)(param_1 + 0x18));
  if (iVar1 == 0) {
    QBackingStore::size();
    QPixmap::size();
    if ((local_40 == local_38) && (local_3c == local_34)) goto LAB_41adddd8;
    this = *(QBackingStore **)(param_1 + 0x14);
    QPixmap::size();
  }
  else {
    this = *(QBackingStore **)(param_1 + 0x14);
    local_38 = 1;
    local_34 = 1;
  }
  QBackingStore::resize(this,(QSize *)&local_38);
LAB_41adddd8:
  QWindow::setGeometry(param_1);
  return;
}
