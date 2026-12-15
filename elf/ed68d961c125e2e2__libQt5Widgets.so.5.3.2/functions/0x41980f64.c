// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_41980f64
// 地址：0x41980f64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41980f64(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x10);
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x18) + param_2 * iVar2 * 4);
  for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  return;
}
