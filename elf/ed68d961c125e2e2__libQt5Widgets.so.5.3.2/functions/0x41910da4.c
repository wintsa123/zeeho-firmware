// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::killTimer，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41910da4
// 地址：0x41910da4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41910da4(int param_1)

{
  if (*(int *)(param_1 + 0x8c) != 0) {
    QObject::killTimer(param_1);
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  return;
}
