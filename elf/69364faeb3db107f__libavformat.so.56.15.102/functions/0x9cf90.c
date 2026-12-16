// 功能：实现 av_stream_get_r_frame_rate：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x1a8、0x1a4，返回处理结果。
// 名称：av_stream_get_r_frame_rate
// 地址：0x9cf90
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 * av_stream_get_r_frame_rate(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_2 + 0x1a8);
  *param_1 = *(undefined4 *)(param_2 + 0x1a4);
  param_1[1] = uVar1;
  return param_1;
}
