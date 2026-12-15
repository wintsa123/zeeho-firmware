// 功能：实现 xmlBufShrink：处理相关业务逻辑；调用 memmove，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlBufShrink
// 地址：0x823b0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlBufShrink(int *param_1,uint param_2)

{
  void *__dest;
  void *__src;
  uint uVar1;
  uint uVar2;
  bool bVar3;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_1[8] == 0) {
    uVar1 = param_1[2];
    bVar3 = uVar1 <= (uint)param_1[6];
    if (param_1[6] != uVar1) {
      bVar3 = 0x7ffffffe < uVar1;
    }
    if (!bVar3) {
      param_1[6] = uVar1;
    }
    uVar1 = param_1[1];
    bVar3 = uVar1 <= (uint)param_1[5];
    if (param_1[5] != uVar1) {
      bVar3 = 0x7ffffffe < uVar1;
    }
    if (!bVar3) {
      param_1[5] = uVar1;
    }
    if ((param_2 != 0) && (param_2 <= (uint)param_1[5])) {
      uVar1 = param_1[5] - param_2;
      param_1[5] = uVar1;
      if (param_1[3] == 2) {
        *param_1 = *param_1 + param_2;
        uVar2 = param_1[6] - param_2;
        param_1[6] = uVar2;
      }
      else if ((param_1[3] == 3) && (__dest = (void *)param_1[4], __dest != (void *)0x0)) {
        __src = (void *)(*param_1 + param_2);
        *param_1 = (int)__src;
        uVar2 = param_1[6] - param_2;
        param_1[6] = uVar2;
        if (uVar2 <= (uint)((int)__src - (int)__dest)) {
          memmove(__dest,__src,uVar1);
          *param_1 = param_1[4];
          *(undefined1 *)(param_1[4] + param_1[5]) = 0;
          uVar1 = param_1[5];
          uVar2 = param_1[6] + ((int)__src - (int)__dest);
          param_1[6] = uVar2;
        }
      }
      else {
        memmove((void *)*param_1,(void *)(*param_1 + param_2),uVar1);
        *(undefined1 *)(*param_1 + param_1[5]) = 0;
        uVar1 = param_1[5];
        uVar2 = param_1[6];
      }
      if (0x7ffffffe < uVar2) {
        uVar2 = 0x7fffffff;
      }
      param_1[2] = uVar2;
      if (uVar1 < 0x7fffffff) {
        param_1[1] = uVar1;
      }
      else {
        param_1[1] = 0x7fffffff;
      }
      return param_2;
    }
  }
  return 0;
}
