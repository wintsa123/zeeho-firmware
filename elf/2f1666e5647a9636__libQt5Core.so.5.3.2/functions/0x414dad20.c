// 功能：实现 qReallocAligned：处理相关业务逻辑；调用 realloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：qReallocAligned
// 地址：0x414dad20
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qReallocAligned(void*, unsigned int, unsigned int, unsigned int) */

void * qReallocAligned(void *param_1,uint param_2,uint param_3,uint param_4)

{
  void *pvVar1;
  void *pvVar2;

  if (param_1 == (void *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = *(void **)((int)param_1 + -4);
  }
  if (param_4 < 5) {
    pvVar1 = realloc(pvVar2,param_2 + 4);
    if (pvVar1 != (void *)0x0) {
      if (pvVar2 == pvVar1) {
        return param_1;
      }
      *(void **)pvVar1 = pvVar1;
      return (void *)((int)pvVar1 + 4);
    }
  }
  else {
    pvVar2 = realloc(pvVar2,param_2 + param_4);
    if (pvVar2 != (void *)0x0) {
      pvVar1 = (void *)((int)pvVar2 + param_4 & -param_4);
      *(void **)((int)pvVar1 - 4) = pvVar2;
      return pvVar1;
    }
  }
  return (void *)0x0;
}
