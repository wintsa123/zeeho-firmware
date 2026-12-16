// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、free、inflateInit2_、FUN_0001736c、FUN_00017878，使用字符串 "1.2.8"，并访问全局量 LAB_0001799c，根据条件分支处理。
// 名称：FUN_000178c0
// 地址：0x178c0
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000178c0(undefined4 *param_1)

{
  void *pvVar1;
  void *__ptr;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;

  if (param_1[7] == 0) {
    sVar4 = param_1[8];
    pvVar1 = malloc(sVar4);
    param_1[9] = pvVar1;
    __ptr = malloc(sVar4 << 1);
    param_1[10] = __ptr;
    if (pvVar1 == (void *)0x0) {
      if (__ptr != (void *)0x0) goto LAB_0001799c;
    }
    else if (__ptr == (void *)0x0) {
      __ptr = pvVar1;
LAB_0001799c:
      free(__ptr);
    }
    else {
      param_1[7] = sVar4;
      param_1[0x21] = 0;
      param_1[0x22] = 0;
      param_1[0x23] = 0;
      param_1[0x19] = 0;
      param_1[0x1a] = 0;
      iVar2 = inflateInit2_(param_1 + 0x19,0x1f,"1.2.8",0x38);
      if (iVar2 == 0) goto LAB_00017924;
      free((void *)param_1[10]);
      free((void *)param_1[9]);
      param_1[7] = 0;
    }
    FUN_0001736c(param_1,0xfffffffc,"out of memory");
LAB_000179ae:
    uVar3 = 0xffffffff;
  }
  else {
LAB_00017924:
    if ((uint)param_1[0x1a] < 2) {
      if (((param_1[0x17] != 0) && (param_1[0x17] != -5)) ||
         ((param_1[0x10] == 0 && (iVar2 = FUN_00017878(param_1), iVar2 == -1)))) goto LAB_000179ae;
      if (param_1[0x1a] == 0) {
        return 0;
      }
    }
    sVar4 = param_1[0x1a];
    if (((sVar4 < 2) || (*(char *)param_1[0x19] != '\x1f')) || (((char *)param_1[0x19])[1] != -0x75)
       ) {
      if (param_1[0xb] == 0) {
        param_1[0x1a] = 0;
        param_1[0x10] = 1;
        *param_1 = 0;
        uVar3 = 0;
      }
      else {
        param_1[1] = (void *)param_1[10];
        if (sVar4 != 0) {
          memcpy((void *)param_1[10],(void *)param_1[0x19],sVar4);
          *param_1 = param_1[0x1a];
          param_1[0x1a] = 0;
        }
        uVar3 = 0;
        param_1[0xb] = 1;
        param_1[0xc] = 1;
      }
    }
    else {
      inflateReset(param_1 + 0x19);
      uVar3 = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 2;
    }
  }
  return uVar3;
}
