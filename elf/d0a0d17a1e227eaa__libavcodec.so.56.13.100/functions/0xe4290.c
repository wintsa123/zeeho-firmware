// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e3f18、FUN_000e3da4、FUN_000e3634，操作全局量 DAT_00a5e620、DAT_00a6e440，读写参数对象字段。
// 名称：FUN_000e4290
// 地址：0xe4290
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000e4290(int param_1)

{
  FUN_000e3f18();
  FUN_000e3da4(param_1 + 0x40);
  FUN_000e3da4(param_1 + 0x60);
  FUN_000e3634(param_1,&DAT_00a5e620,4);
  FUN_000e3f18(param_1 + 0x80);
  FUN_000e3f18(param_1 + 0xc0);
  FUN_000e3634(param_1,&DAT_00a6e440,8);
  FUN_000e3f18(param_1 + 0x100);
  FUN_000e3da4(param_1 + 0x140);
  FUN_000e3da4(param_1 + 0x160);
  FUN_000e3634(param_1 + 0x100,&DAT_00a5e620,4);
  FUN_000e3f18(param_1 + 0x180);
  FUN_000e3da4(param_1 + 0x1c0);
  FUN_000e3da4(param_1 + 0x1e0);
  FUN_000e3634(param_1 + 0x180,&DAT_00a5e620,4);
  FUN_000e3634(param_1,&DAT_00a6e480,0x10);
  return;
}
