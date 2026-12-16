// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e489c、FUN_000e46ec、FUN_000e39c0，操作全局量 DAT_00a6c440，读写参数对象字段。
// 名称：FUN_000e4a6c
// 地址：0xe4a6c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000e4a6c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000e489c();
  FUN_000e46ec(param_1 + 0x4000);
  FUN_000e46ec(param_1 + 0x6000);
  FUN_000e39c0(param_1,&DAT_00a6c440,0x400,param_4);
  return;
}
