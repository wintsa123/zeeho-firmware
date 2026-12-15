// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000211f8，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021212
// 地址：0x21212
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00021212(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;

  while (bVar2 = param_3 != 0, param_3 = param_3 + -1, bVar2) {
    iVar1 = param_2 + 4;
    param_2 = param_2 + 8;
    FUN_000211f8(iVar1);
  }
  return;
}
