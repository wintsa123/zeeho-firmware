// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::cmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418c1466
// 地址：0x418c1466
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418c1466(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QVariant::cmp((QVariant *)(param_1 + 0x110));
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, *(int *)(*(int *)(param_1 + 0x10c) + 4) != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
