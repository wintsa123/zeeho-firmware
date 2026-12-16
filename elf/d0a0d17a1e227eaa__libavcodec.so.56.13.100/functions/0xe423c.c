// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e3f18、FUN_000e3da4、FUN_000e3634，操作全局量 DAT_00a5e620、DAT_00a6e440，读写参数对象字段。
// 名称：FUN_000e423c
// 地址：0xe423c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000e423c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000e3f18();
  FUN_000e3da4(param_1 + 0x40);
  FUN_000e3da4(param_1 + 0x60);
  FUN_000e3634(param_1,&DAT_00a5e620,4);
  FUN_000e3f18(param_1 + 0x80);
  FUN_000e3f18(param_1 + 0xc0);
  FUN_000e3634(param_1,&DAT_00a6e440,8,param_4);
  return;
}
