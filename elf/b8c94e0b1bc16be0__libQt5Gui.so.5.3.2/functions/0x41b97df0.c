// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41b97df0
// 地址：0x41b97df0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b97df0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  QPainterPath *this;
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    this = operator_new(4);
    puVar1 = puVar1 + 1;
    QPainterPath::QPainterPath(this,(QPainterPath *)*puVar1);
    *param_1 = this;
  }
  return;
}
