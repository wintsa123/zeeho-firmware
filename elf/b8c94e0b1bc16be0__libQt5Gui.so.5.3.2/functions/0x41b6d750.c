// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af4e54，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b6d750
// 地址：0x41b6d750
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6d750(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;

  puVar3 = (undefined2 *)
           (*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x20) * param_3 + param_2 * 2);
  for (iVar2 = 0; iVar2 < param_5; iVar2 = iVar2 + 1) {
    uVar1 = FUN_41af4e54(*(undefined4 *)(param_4 + iVar2 * 4));
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
  }
  return;
}
