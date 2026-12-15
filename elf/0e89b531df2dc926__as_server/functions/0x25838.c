// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 DAT_0003cff4，读写参数对象字段。
// 名称：FUN_00025838
// 地址：0x25838
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00025838(int param_1)

{
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",param_1 + 0x19,"src/ServerSink.cpp",&DAT_0003cff4,0x22f,
               "Ignore op\n");
  return 0;
}
