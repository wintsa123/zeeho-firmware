// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002cc418、FUN_002cc650、FUN_002cc060。
// 名称：FUN_002cdc18
// 地址：0x2cdc18
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002cdc18(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_a0 [64];
  undefined1 auStack_60 [76];

  FUN_002cc418(auStack_60,param_2,8,param_3,9);
  FUN_002cc650(auStack_a0,auStack_60,8);
  FUN_002cc060(param_1,auStack_60,auStack_a0,param_3,8,8,8);
  return;
}
