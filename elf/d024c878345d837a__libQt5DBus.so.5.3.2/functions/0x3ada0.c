// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0003ada0
// 地址：0x3ada0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003ada0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = operator_new(4);
    puVar2 = puVar2 + 1;
    *puVar1 = *(undefined4 *)*puVar2;
    FUN_00022ea8();
    *param_1 = puVar1;
  }
  return;
}
