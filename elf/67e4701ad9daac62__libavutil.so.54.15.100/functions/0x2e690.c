// 功能：实现 av_get_planar_sample_fmt：查询、读取或获取所需数据；操作全局量 DAT_0004556c、DAT_00045570，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：av_get_planar_sample_fmt
// 地址：0x2e690
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

uint av_get_planar_sample_fmt(uint param_1)

{
  if (param_1 < 10) {
    if (*(int *)(&DAT_0004556c + param_1 * 0x14) == 0) {
      return *(uint *)(&DAT_00045570 + param_1 * 0x14);
    }
  }
  else {
    param_1 = 0xffffffff;
  }
  return param_1;
}
