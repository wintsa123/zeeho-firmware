// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001805cc，读写参数对象字段。
// 名称：FUN_00180810
// 地址：0x180810
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00180810(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  FUN_001805cc();
  FUN_001805cc(param_1 + 0x10,param_2 + 0x10);
  FUN_001805cc(param_1 + 0x100,param_2 + 0x100);
  FUN_001805cc(param_1 + 0x110,param_2 + 0x110,extraout_r2,param_4);
  return;
}
