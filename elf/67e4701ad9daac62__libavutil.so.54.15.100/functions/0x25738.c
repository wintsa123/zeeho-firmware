// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "INT_MAX"，并访问全局量 DAT_00043d04，根据条件分支处理。
// 名称：FUN_00025738
// 地址：0x25738
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void FUN_00025738(undefined4 param_1)

{
  double in_d0;

  if (in_d0 == 2147483647.0) {
    av_log(param_1,0x20,"INT_MAX");
    return;
  }
  if (in_d0 == -2147483648.0) {
    av_log(param_1,0x20,"INT_MIN");
    return;
  }
  if (in_d0 == 4294967295.0) {
    av_log(param_1,0x20,"UINT32_MAX");
    return;
  }
  if (in_d0 == 9.223372036854776e+18) {
    av_log(param_1,0x20,"I64_MAX");
    return;
  }
  if (in_d0 == -9.223372036854776e+18) {
    av_log(param_1,0x20,"I64_MIN");
    return;
  }
  if (in_d0 == 3.4028234663852886e+38) {
    av_log(param_1,0x20,"FLT_MAX");
    return;
  }
  if (in_d0 == 1.1754943508222875e-38) {
    av_log(param_1,0x20,"FLT_MIN");
    return;
  }
  if (in_d0 == -3.4028234663852886e+38) {
    av_log(param_1,0x20,"-FLT_MAX");
    return;
  }
  if (in_d0 == -1.1754943508222875e-38) {
    av_log(param_1,0x20,"-FLT_MIN");
    return;
  }
  if (in_d0 == 1.79769313486232e+308) {
    av_log(param_1,0x20,"DBL_MAX");
    return;
  }
  if (in_d0 == 2.2250738585072014e-308) {
    av_log(param_1,0x20,"DBL_MIN");
    return;
  }
  if (in_d0 == -1.79769313486232e+308) {
    av_log(param_1,0x20,"-DBL_MAX");
    return;
  }
  if (in_d0 == -2.2250738585072014e-308) {
    av_log(param_1,0x20,"-DBL_MIN");
    return;
  }
  av_log(param_1,0x20,&DAT_00043d04);
  return;
}
