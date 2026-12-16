// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_4156a164
// 地址：0x4156a164
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156a164(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar2 = (undefined4 *)(param_4 + -4);
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    puVar1 = operator_new(8);
    puVar2 = puVar2 + 1;
    puVar3 = (undefined4 *)*puVar2;
    *puVar1 = *puVar3;
    FUN_414d5462();
    puVar1[1] = puVar3[1];
    FUN_414d5462();
    *param_2 = puVar1;
  }
  return;
}
