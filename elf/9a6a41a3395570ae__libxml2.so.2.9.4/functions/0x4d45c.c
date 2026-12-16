// 功能：实现 xmlBufferShrink：处理相关业务逻辑；调用 memmove，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlBufferShrink
// 地址：0x4d45c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlBufferShrink(int *param_1,uint param_2)

{
  void *__dest;
  void *__src;
  size_t __n;
  int iVar1;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (param_2 != 0) {
    if ((uint)param_1[1] < param_2) {
      return 0xffffffff;
    }
    __n = param_1[1] - param_2;
    param_1[1] = __n;
    if (param_1[3] == 2) {
      *param_1 = *param_1 + param_2;
      param_1[2] = param_1[2] - param_2;
    }
    else if ((param_1[3] == 3) && (__dest = (void *)param_1[4], __dest != (void *)0x0)) {
      iVar1 = param_1[2];
      __src = (void *)(*param_1 + param_2);
      *param_1 = (int)__src;
      param_1[2] = iVar1 - param_2;
      if (iVar1 - param_2 <= (uint)((int)__src - (int)__dest)) {
        memmove(__dest,__src,__n);
        *param_1 = param_1[4];
        *(undefined1 *)(param_1[4] + param_1[1]) = 0;
        param_1[2] = ((int)__src - (int)__dest) + param_1[2];
      }
    }
    else {
      memmove((void *)*param_1,(void *)(*param_1 + param_2),__n);
      *(undefined1 *)(*param_1 + param_1[1]) = 0;
    }
  }
  return param_2;
}
