// 功能：实现 av_force_cpu_flags：处理相关业务逻辑；调用 av_log，使用字符串 "MMX implied by specified flags "，并访问全局量 DAT_0005c3cc，根据条件分支处理。
// 名称：av_force_cpu_flags
// 地址：0x1c9a4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_force_cpu_flags(uint param_1)

{
  if (((param_1 & 0x6001cffc) != 0) && ((param_1 & 1) == 0)) {
    param_1 = param_1 | 1;
    av_log(0,0x18,"MMX implied by specified flags\n");
  }
  DAT_0005c3cc = param_1;
  DAT_0005c3d0 = (uint)(param_1 != 0xffffffff);
  return;
}
