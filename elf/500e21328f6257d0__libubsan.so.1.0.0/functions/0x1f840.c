// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f840
// 地址：0x1f840
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001f840(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;

  if (param_3 == 0) {
    return;
  }
  puVar2 = (undefined1 *)(param_2 + -1);
  puVar1 = (undefined1 *)(param_1 + -1);
  do {
    puVar2 = puVar2 + 1;
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar2;
  } while (puVar2 != (undefined1 *)(param_2 + param_3 + -1));
  return;
}
