// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0fe、QWindow::parent、QMetaObject::cast、QWidget::winId，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41895fa0
// 地址：0x41895fa0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41895fa0(int param_1)

{
  int iVar1;
  int iVar2;
  QWidget *this;

  if (-1 < (int)((uint)*(byte *)(param_1 + 0x120) << 0x1f)) {
    FUN_4186e0fe(param_1 + 0x100);
    iVar1 = QWindow::parent();
    if (iVar1 != 0) {
      this = *(QWidget **)(param_1 + 4);
      for (iVar1 = *(int *)(this + 4); iVar1 = *(int *)(iVar1 + 8), iVar1 != 0;
          iVar1 = *(int *)(iVar1 + 4)) {
        iVar2 = QMetaObject::cast((QObject *)&QAbstractScrollArea::staticMetaObject);
        if (iVar2 != 0) {
          QWidget::winId(this);
          *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) | 1;
          return;
        }
      }
    }
  }
  return;
}
