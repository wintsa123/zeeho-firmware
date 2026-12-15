// 功能：实现 av_memdup：处理相关业务逻辑；调用 av_malloc、memcpy，根据条件分支处理，返回处理结果。
// 名称：av_memdup
// 地址：0x249a8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void * av_memdup(void *param_1,size_t param_2)

{
  void *__dest;

  __dest = (void *)0x0;
  if ((param_1 != (void *)0x0) && (__dest = (void *)av_malloc(param_2), __dest != (void *)0x0)) {
    memcpy(__dest,param_1,param_2);
  }
  return __dest;
}
