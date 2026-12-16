// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002cc418、FUN_002cc650、FUN_002cc060。
// 名称：FUN_002cdc58
// 地址：0x2cdc58
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002cdc58(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_98 [64];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [64];

  FUN_002cc418(auStack_58,param_2,8,param_3,9);
  FUN_002cc650(auStack_98,auStack_58,8);
  FUN_002cc060(param_1,auStack_50,auStack_98,param_3,8,8,8);
  return;
}
