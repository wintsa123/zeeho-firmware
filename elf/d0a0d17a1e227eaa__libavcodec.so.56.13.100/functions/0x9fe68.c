// 功能：实现 av_bitstream_filter_filter：处理相关业务逻辑；读写参数对象字段，使用常量 0x0009fe7c，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：av_bitstream_filter_filter
// 地址：0x9fe68
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_bitstream_filter_filter
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined4 *param_5,undefined4 param_6,undefined4 param_7)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 4) + 8);
  *param_4 = param_6;
  *param_5 = param_7;
                    /* WARNING: Could not recover jumptable at 0x0009fe7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
