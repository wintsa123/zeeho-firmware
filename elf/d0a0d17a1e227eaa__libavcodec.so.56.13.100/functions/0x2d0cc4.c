// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002d0888、FUN_002d0314。
// 名称：FUN_002d0cc4
// 地址：0x2d0cc4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002d0cc4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_120 [272];

  FUN_002d0888(auStack_120,param_2,param_3,0x11);
  FUN_002d0314(param_1,auStack_120);
  return;
}
