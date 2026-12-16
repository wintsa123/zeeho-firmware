// 功能：实现 av_gettime：处理相关业务逻辑；调用 gettimeofday，返回处理结果。
// 名称：av_gettime
// 地址：0x3c9ac
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

longlong av_gettime(void)

{
  timeval local_10;

  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  return (longlong)local_10.tv_sec * 1000000 + (longlong)local_10.tv_usec;
}
