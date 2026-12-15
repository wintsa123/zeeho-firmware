// 功能：实现 av_get_channel_layout_nb_channels：查询、读取或获取所需数据；使用常量 0x55555555、0x33333333、0xf0f0f0f，返回处理结果。
// 名称：av_get_channel_layout_nb_channels
// 地址：0x1c438
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_get_channel_layout_nb_channels(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  param_1 = param_1 - (param_1 >> 1 & 0x55555555);
  param_2 = param_2 - (param_2 >> 1 & 0x55555555);
  uVar2 = (param_1 & 0x33333333) + (param_1 >> 2 & 0x33333333);
  uVar1 = (param_2 & 0x33333333) + (param_2 >> 2 & 0x33333333);
  uVar2 = uVar2 + (uVar2 >> 4) & 0xf0f0f0f;
  uVar1 = uVar1 + (uVar1 >> 4) & 0xf0f0f0f;
  uVar2 = uVar2 + (uVar2 >> 8);
  uVar1 = uVar1 + (uVar1 >> 8);
  return (uVar1 + (uVar1 >> 0x10) & 0x3f) + (uVar2 + (uVar2 >> 0x10) & 0x3f);
}
