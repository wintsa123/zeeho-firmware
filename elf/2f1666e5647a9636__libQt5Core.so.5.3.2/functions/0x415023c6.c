// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_415023c6
// 地址：0x415023c6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415023c6(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)(param_4 + -4);
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    puVar1 = operator_new(4);
    puVar3 = puVar3 + 1;
    uVar2 = *(undefined4 *)*puVar3;
    *param_2 = puVar1;
    *puVar1 = uVar2;
  }
  return;
}
