// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_415ce4be
// 地址：0x415ce4be
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415ce4be(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar4 = (undefined4 *)(param_4 + -4);
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    puVar1 = operator_new(0x10);
    puVar4 = puVar4 + 1;
    puVar3 = (undefined4 *)*puVar4;
    *puVar1 = *puVar3;
    FUN_414d5462();
    puVar1[1] = puVar3[1];
    FUN_414d5462();
    puVar1[2] = puVar3[2];
    uVar2 = puVar3[3];
    *param_2 = puVar1;
    puVar1[3] = uVar2;
  }
  return;
}
