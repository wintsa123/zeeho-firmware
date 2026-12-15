// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00092ec4，包含循环遍历，读写参数对象字段。
// 名称：FUN_000931dc
// 地址：0x931dc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000931dc(undefined4 param_1,int param_2)

{
  for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x20)) {
    FUN_00092ec4(param_1,param_2);
  }
  return;
}
