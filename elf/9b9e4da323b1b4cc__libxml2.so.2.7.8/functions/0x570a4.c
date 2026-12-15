// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005705c，包含循环遍历，读写参数对象字段。
// 名称：FUN_000570a4
// 地址：0x570a4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000570a4(undefined4 param_1,int param_2)

{
  for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x18)) {
    FUN_0005705c(param_1,param_2);
  }
  return;
}
