// 功能：实现 av_mallocz：处理相关业务逻辑；调用 av_malloc、memset，根据条件分支处理，返回处理结果。
// 名称：av_mallocz
// 地址：0x2490c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void * av_mallocz(size_t param_1)

{
  void *__s;

  __s = (void *)av_malloc();
  if (__s != (void *)0x0) {
    memset(__s,0,param_1);
  }
  return __s;
}
