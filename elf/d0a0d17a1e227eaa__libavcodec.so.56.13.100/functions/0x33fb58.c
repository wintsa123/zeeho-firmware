// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_image_check_sar、av_log，使用字符串 "ignoring invalid SAR: %u/%u "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0033fb58
// 地址：0x33fb58
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0033fb58(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = av_image_check_sar(*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c),param_2
                             ,param_3);
  if (iVar1 < 0) {
    av_log(param_1,0x18,"ignoring invalid SAR: %u/%u\n",param_2,param_3);
    *(undefined4 *)(param_1 + 0xe0) = 0;
    *(undefined4 *)(param_1 + 0xe4) = 1;
    return iVar1;
  }
  *(undefined4 *)(param_1 + 0xe0) = param_2;
  *(undefined4 *)(param_1 + 0xe4) = param_3;
  return 0;
}
