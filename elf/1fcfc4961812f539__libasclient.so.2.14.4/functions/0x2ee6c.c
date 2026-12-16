// 功能：实现 AudioNormalRealloc：处理相关业务逻辑；调用 AudioNormalMalloc、realloc，根据条件分支处理，返回处理结果。
// 名称：AudioNormalRealloc
// 地址：0x2ee6c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioNormalRealloc(void*, unsigned int) */

void AudioNormalRealloc(void *param_1,uint param_2)

{
  if (param_1 == (void *)0x0) {
    AudioNormalMalloc(param_2);
    return;
  }
  realloc(param_1,param_2);
  return;
}
