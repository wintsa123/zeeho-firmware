// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::updateGeometry，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41924b56
// 地址：0x41924b56
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41924b56(int param_1)

{
  if ((*(int *)(param_1 + 0x14c) == 0) ||
     ((*(int *)(param_1 + 0x14c) != 2 && (*(char *)(param_1 + 0x140) != '\0')))) {
    return;
  }
  QWidget::updateGeometry(*(QWidget **)(param_1 + 4));
  return;
}
