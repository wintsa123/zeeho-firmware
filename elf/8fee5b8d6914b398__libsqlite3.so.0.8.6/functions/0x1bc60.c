// 功能：内部函数：作为内部辅助例程执行数据处理；调用 usleep，返回处理结果。
// 名称：FUN_0001bc60
// 地址：0x1bc60
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

__useconds_t FUN_0001bc60(undefined4 param_1,__useconds_t param_2)

{
  usleep(param_2);
  return param_2;
}
