// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0，使用字符串 "<3>[%s %s %s %d] ERR:"，读写参数对象字段，返回处理结果。
// 名称：FUN_00025a02
// 地址：0x25a02
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00025a02(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",param_1 + 0x19,"src/ServerSink.cpp","getPerLoopSize",0x1ce,
               "bad state[%d]\n",param_4);
  return 0xffffd8f1;
}
