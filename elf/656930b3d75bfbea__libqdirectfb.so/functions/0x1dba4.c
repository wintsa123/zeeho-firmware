// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c0f8，读写参数对象字段，返回处理结果。
// 名称：FUN_0001dba4
// 地址：0x1dba4
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

int FUN_0001dba4(int param_1)

{
  FUN_0001c0f8(param_1 + 4);
  FUN_0001c0f8(param_1);
  return param_1;
}
