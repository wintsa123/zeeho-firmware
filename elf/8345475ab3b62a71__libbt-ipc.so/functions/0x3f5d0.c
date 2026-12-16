// 功能：将调用转交给 AT_INDICATE。
// 名称：AT_INDICATE_A2DP_CODEC_INFO
// 地址：0x3f5d0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_A2DP_CODEC_INFO(undefined4 param_1,undefined4 param_2)

{
  AT_INDICATE(0x34,&DAT_0009347c,param_2);
  return;
}
