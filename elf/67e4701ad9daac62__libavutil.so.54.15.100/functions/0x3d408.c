// 功能：实现 av_get_time_base_q：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。
// 名称：av_get_time_base_q
// 地址：0x3d408
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 * av_get_time_base_q(undefined4 *param_1)

{
  *param_1 = 1;
  param_1[1] = 1000000;
  return param_1;
}
