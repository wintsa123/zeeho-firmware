// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_415a7cbc
// 地址：0x415a7cbc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a7cbc(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = operator_new(0x14);
  *puVar1 = *param_2;
  FUN_414d5462();
  puVar1[1] = param_2[1];
  FUN_414d5462();
  puVar1[2] = param_2[2];
  puVar1[3] = param_2[3];
  uVar2 = param_2[4];
  *param_1 = puVar1;
  puVar1[4] = uVar2;
  return;
}
