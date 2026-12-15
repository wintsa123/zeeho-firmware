// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41b114a0
// 地址：0x41b114a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b114a0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = operator_new(8);
    puVar3 = puVar3 + 1;
    puVar2 = (undefined2 *)*puVar3;
    *puVar1 = *puVar2;
    *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(puVar2 + 2);
    FUN_41ad6a76();
    *param_1 = puVar1;
  }
  return;
}
