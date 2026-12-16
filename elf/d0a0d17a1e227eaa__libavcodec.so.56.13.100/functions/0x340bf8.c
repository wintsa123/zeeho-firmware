// 功能：实现 av_codec_get_pkt_timebase：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x38c、0x388，返回处理结果。
// 名称：av_codec_get_pkt_timebase
// 地址：0x340bf8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 * av_codec_get_pkt_timebase(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_2 + 0x38c);
  *param_1 = *(undefined4 *)(param_2 + 0x388);
  param_1[1] = uVar1;
  return param_1;
}
