// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41569f50
// 地址：0x41569f50
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41569f50(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  puVar1 = operator_new(8);
  *puVar1 = *param_2;
  FUN_414d5462();
  puVar1[1] = param_2[1];
  FUN_414d5462();
  *param_1 = puVar1;
  return;
}
