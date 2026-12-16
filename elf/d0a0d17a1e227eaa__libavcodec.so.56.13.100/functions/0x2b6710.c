// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、av_mallocz、FUN_002b662c，使用字符串 "Invalid number of output channels: %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002b6710
// 地址：0x2b6710
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002b6710(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  if (1 < param_3 - 1U) {
    av_log(param_1,0x10,"Invalid number of output channels: %d\n",param_3,param_4);
    return 0xffffffea;
  }
  puVar1 = (undefined4 *)av_mallocz(0x2958);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  *puVar1 = param_1;
  puVar1[1] = param_3;
  FUN_002b662c();
  *param_2 = puVar1;
  return 0;
}
