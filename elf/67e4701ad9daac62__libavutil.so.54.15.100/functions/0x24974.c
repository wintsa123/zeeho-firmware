// 功能：实现 av_strndup：处理相关业务逻辑；调用 memchr、av_realloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_strndup
// 地址：0x24974
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void * av_strndup(void *param_1,size_t param_2)

{
  void *pvVar1;

  if (param_1 == (void *)0x0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = memchr(param_1,0,param_2);
    if (pvVar1 != (void *)0x0) {
      param_2 = (int)pvVar1 - (int)param_1;
    }
    pvVar1 = (void *)av_realloc(0,param_2 + 1);
    if (pvVar1 != (void *)0x0) {
      memcpy(pvVar1,param_1,param_2);
      *(undefined1 *)((int)pvVar1 + param_2) = 0;
    }
  }
  return pvVar1;
}
