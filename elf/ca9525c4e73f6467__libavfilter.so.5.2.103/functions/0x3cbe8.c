// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x18) 的值。
// 名称：av_buffersrc_get_nb_failed_requests
// 地址：0x3cbe8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 av_buffersrc_get_nb_failed_requests(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x18);
}
