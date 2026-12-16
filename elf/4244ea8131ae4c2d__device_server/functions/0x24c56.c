// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024c3a，包含循环遍历，读写参数对象字段。
// 名称：FUN_00024c56
// 地址：0x24c56
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_00024c56(undefined4 param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;

  while (bVar1 = param_4 != 0, param_4 = param_4 + -1, bVar1) {
    FUN_00024c3a(param_2,param_3);
    param_2 = param_2 + 4;
    param_3 = param_3 + 4;
  }
  return;
}
