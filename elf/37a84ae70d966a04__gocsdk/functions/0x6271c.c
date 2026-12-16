// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、std::__throw_bad_alloc、operator_new、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006271c
// 地址：0x6271c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006271c(int *param_1,uint param_2,int param_3)

{
  void *pvVar1;
  int *__src;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *__dest;
  int iVar5;
  int iVar6;

  __src = (int *)param_1[5];
  uVar3 = param_1[1];
  iVar4 = param_1[9] - (int)__src >> 2;
  iVar6 = iVar4 + 1 + param_2;
  if ((uint)(iVar6 * 2) < uVar3) {
    iVar5 = 0;
    if (param_3 != 0) {
      iVar5 = param_2 << 2;
    }
    uVar2 = (param_1[9] + 4) - (int)__src;
    __dest = (int *)(*param_1 + iVar5 + (uVar3 - iVar6 >> 1) * 4);
    if (__dest < __src) {
      if (uVar2 >> 2 != 0) {
        memmove(__dest,__src,uVar2);
      }
    }
    else if (uVar2 >> 2 != 0) {
      memmove((void *)((int)__dest + ((iVar4 + 1) * 4 - uVar2)),__src,uVar2);
    }
  }
  else {
    uVar2 = param_2;
    if (param_2 < uVar3) {
      uVar2 = uVar3;
    }
    uVar2 = uVar3 + 2 + uVar2;
    if (0x3fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar2 * 4);
    iVar5 = 0;
    if (param_3 != 0) {
      iVar5 = param_2 << 2;
    }
    uVar3 = (param_1[9] + 4) - param_1[5];
    __dest = (int *)((int)pvVar1 + iVar5 + (uVar2 - iVar6 >> 1) * 4);
    if (uVar3 >> 2 != 0) {
      memmove(__dest,(void *)param_1[5],uVar3);
    }
    operator_delete((void *)*param_1);
    *param_1 = (int)pvVar1;
    param_1[1] = uVar2;
  }
  param_1[5] = (int)__dest;
  iVar6 = *__dest;
  param_1[9] = (int)(__dest + iVar4);
  param_1[3] = iVar6;
  param_1[4] = iVar6 + 0x200;
  iVar4 = __dest[iVar4];
  param_1[7] = iVar4;
  param_1[8] = iVar4 + 0x200;
  return;
}
