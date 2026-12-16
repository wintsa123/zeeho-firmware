// 功能：实现 xmlBufferShrink：处理相关业务逻辑；调用 memmove，操作全局量 LAB_000450ba，根据条件分支处理，读写参数对象字段。
// 名称：xmlBufferShrink
// 地址：0x45064
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlBufferShrink(int *param_1,uint param_2)

{
  void *pvVar1;
  void *__dest;
  size_t __n;
  int iVar2;
  int iVar3;

  if (param_1 != (int *)0x0) {
    if (param_2 == 0) goto LAB_000450ba;
    if (param_2 <= (uint)param_1[1]) {
      iVar3 = param_1[3];
      __n = param_1[1] - param_2;
      param_1[1] = __n;
      pvVar1 = (void *)*param_1;
      if ((iVar3 == 2) || ((iVar3 == 3 && (param_1[4] != 0)))) {
        iVar2 = param_1[2];
        pvVar1 = (void *)((int)pvVar1 + param_2);
        *param_1 = (int)pvVar1;
        param_1[2] = iVar2 - param_2;
        if ((iVar3 == 3) &&
           ((__dest = (void *)param_1[4], __dest != (void *)0x0 &&
            (iVar2 - param_2 <= (uint)((int)pvVar1 - (int)__dest))))) {
          memmove(__dest,pvVar1,__n);
          *param_1 = param_1[4];
          *(undefined1 *)(param_1[4] + param_1[1]) = 0;
          param_1[2] = param_1[2] + ((int)pvVar1 - (int)__dest);
        }
      }
      else {
        memmove(pvVar1,(void *)((int)pvVar1 + param_2),__n);
        *(undefined1 *)(*param_1 + param_1[1]) = 0;
      }
      goto LAB_000450ba;
    }
  }
  param_2 = 0xffffffff;
LAB_000450ba:
  return param_2;
}
