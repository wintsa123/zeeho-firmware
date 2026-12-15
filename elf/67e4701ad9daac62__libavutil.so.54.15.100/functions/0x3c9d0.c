// 功能：实现 av_gettime_relative：处理相关业务逻辑；调用 clock_gettime，返回处理结果。
// 名称：av_gettime_relative
// 地址：0x3c9d0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

longlong av_gettime_relative(void)

{
  timespec local_18;

  clock_gettime(1,&local_18);
  return (longlong)local_18.tv_sec * 1000000 + (longlong)(local_18.tv_nsec / 1000);
}
