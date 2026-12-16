// 功能：实现 av_color_range_name：处理相关业务逻辑；操作全局量 PTR_s_unknown_00058328，根据条件分支处理，返回处理结果。
// 名称：av_color_range_name
// 地址：0x2b52c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined * av_color_range_name(uint param_1)

{
  if (param_1 < 3) {
    return (&PTR_s_unknown_00058328)[param_1];
  }
  return (undefined *)0x0;
}
