// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_00021970
// 地址：0x21970
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00021970(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)(param_3 + 0x14);
  puVar2 = puVar3 + *(int *)(param_3 + 0x10);
  puVar1 = param_1;
  for (; puVar3 < puVar2; puVar3 = puVar3 + 1) {
    *puVar1 = *puVar3;
    puVar1 = puVar1 + 1;
  }
  for (; puVar1 < param_1 + (param_2 + -1 >> 5) + 1; puVar1 = puVar1 + 1) {
    *puVar1 = 0;
  }
  return;
}
