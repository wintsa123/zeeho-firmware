// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf，操作全局量 DAT_00045710。
// 名称：FUN_0002ecb0
// 地址：0x2ecb0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void FUN_0002ecb0(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vsnprintf(&DAT_00045710,0x3f,param_1,&uStack_c);
  return;
}
