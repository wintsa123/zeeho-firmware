// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002297c，包含循环遍历，读写参数对象字段。
// 名称：FUN_00023690
// 地址：0x23690
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00023690(int param_1,int param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x3c) {
    FUN_0002297c(param_1);
  }
  return;
}
