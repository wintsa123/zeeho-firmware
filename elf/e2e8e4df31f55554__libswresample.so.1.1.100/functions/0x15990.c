// 功能：实现 swr_get_class：查询、读取或获取所需数据；操作全局量 PTR_s_SWResampler_0002d160，返回处理结果。
// 名称：swr_get_class
// 地址：0x15990
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

undefined ** swr_get_class(void)

{
  return &PTR_s_SWResampler_0002d160;
}
