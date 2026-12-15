// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_4156fb3a
// 地址：0x4156fb3a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156fb3a(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  QVariant *this;
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(param_4 + -4);
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    this = operator_new(0x10);
    puVar1 = puVar1 + 1;
    QVariant::QVariant(this,(QVariant *)*puVar1);
    *param_2 = this;
  }
  return;
}
