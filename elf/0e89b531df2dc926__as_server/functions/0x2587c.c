// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0，使用字符串 "<2>[%s %s %s %d] WRN:"，读写参数对象字段，返回处理结果。
// 名称：FUN_0002587c
// 地址：0x2587c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0002587c(int param_1)

{
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",param_1 + 0x19,"src/ServerSink.cpp","unDuck",0x235,
               "Ignore op\n");
  return 0;
}
