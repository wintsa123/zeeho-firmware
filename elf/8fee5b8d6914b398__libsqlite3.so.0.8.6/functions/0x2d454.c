// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cf84、FUN_000187f8，读写参数对象字段。
// 名称：FUN_0002d454
// 地址：0x2d454
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002d454(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0002cf84(*(undefined4 *)(param_1 + 8),0x53,param_2,param_3,param_4);
  FUN_000187f8(param_1,param_2,param_4);
  return;
}
