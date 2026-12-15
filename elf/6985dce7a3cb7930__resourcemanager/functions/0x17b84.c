// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017b62、FUN_000170c4，包含循环遍历，读写参数对象字段。
// 名称：FUN_00017b84
// 地址：0x17b84
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00017b84(undefined4 param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;

  while (bVar1 = param_4 != 0, param_4 = param_4 + -1, bVar1) {
    FUN_00017b62(param_2,param_3);
    FUN_000170c4(param_3);
    param_2 = param_2 + 0x34;
    param_3 = param_3 + 0x34;
  }
  return;
}
