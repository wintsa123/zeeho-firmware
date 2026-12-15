// 功能：实现 _IO_default_pbackfail：处理相关业务逻辑；调用 FUN_41dc1600、FUN_41dc1704、malloc、memcpy、free，操作全局量 LAB_41dc261e、LAB_41dc268e，根据条件分支处理，返回处理结果。
// 名称：_IO_default_pbackfail
// 地址：0x41dc2600
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint _IO_default_pbackfail(int *param_1,uint param_2)

{
  void *pvVar1;
  int iVar2;
  void *__dest;
  void *pvVar3;
  size_t __n;

  __dest = (void *)param_1[1];
  pvVar3 = (void *)param_1[3];
  if (pvVar3 < __dest) {
    if (-1 < *param_1 << 0x17) {
      if (*(byte *)((int)__dest - 1) == param_2) {
        param_1[1] = (int)__dest - 1;
        goto LAB_41dc261e;
      }
      if (param_1[9] == 0) goto LAB_41dc268e;
      iVar2 = FUN_41dc1600(param_1,__dest);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      __dest = (void *)param_1[1];
LAB_41dc2682:
      param_1[3] = (int)__dest;
      FUN_41dc1704(param_1);
      __dest = (void *)param_1[1];
    }
  }
  else {
    if (-1 < *param_1 << 0x17) {
      if (param_1[9] == 0) {
LAB_41dc268e:
        pvVar3 = malloc(0x80);
        if (pvVar3 == (void *)0x0) {
          return 0xffffffff;
        }
        param_1[9] = (int)pvVar3;
        param_1[10] = (int)pvVar3 + 0x80;
        param_1[0xb] = (int)pvVar3 + 0x80;
      }
      goto LAB_41dc2682;
    }
    __n = param_1[2] - (int)pvVar3;
    pvVar1 = malloc(__n * 2);
    if (pvVar1 == (void *)0x0) {
      return 0xffffffff;
    }
    __dest = (void *)(__n + (int)pvVar1);
    memcpy(__dest,pvVar3,__n);
    free(pvVar3);
    param_1[10] = (int)__dest;
    param_1[2] = (int)((int)pvVar1 + __n * 2);
    param_1[3] = (int)pvVar1;
  }
  param_1[1] = (int)__dest - 1;
  *(char *)((int)__dest - 1) = (char)param_2;
LAB_41dc261e:
  return param_2 & 0xff;
}
