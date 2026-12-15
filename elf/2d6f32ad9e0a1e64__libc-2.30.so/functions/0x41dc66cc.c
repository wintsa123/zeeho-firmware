// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、FUN_41dc431c、FUN_41dc5ad4、DataMemoryBarrier、ExclusiveAccess，操作全局量 LAB_41dc675c、LAB_41dc6772，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dc66cc
// 地址：0x41dc66cc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc66cc(void)

{
  void *__s;
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar2 = *(int **)((undefined *)0x20 + iVar3);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)FUN_41dc431c(0x180,0);
    __s = (void *)FUN_41dc5ad4(piVar2,0x180);
    if (__s == (void *)0x0 && piVar2 != (int *)0x0) goto LAB_41dc675c;
LAB_41dc6772:
    if (piVar2 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar1 = *piVar2;
        bVar4 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar4);
      *piVar2 = 0;
      if (1 < iVar1) goto LAB_41dc679a;
    }
  }
  else {
    do {
      ExclusiveAccess(piVar2);
      bVar4 = *piVar2 == 0;
      if (!bVar4) goto LAB_41dc66f4;
      bVar4 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar4);
    *piVar2 = 1;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_41dc66f4:
    if (!bVar4) {
      FUN_41dc3328(piVar2);
    }
    __s = (void *)FUN_41dc5ad4(piVar2,0x180);
    if (__s == (void *)0x0) {
LAB_41dc675c:
      piVar2 = (int *)FUN_41dc4814(piVar2,0x180);
      __s = (void *)FUN_41dc5ad4(piVar2,0x180);
      goto LAB_41dc6772;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar1 = *piVar2;
      bVar4 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar4);
    *piVar2 = 0;
    if (iVar1 < 2) goto LAB_41dc671a;
LAB_41dc679a:
    FUN_41d88d10(piVar2,0x81,1,0);
  }
  if (__s == (void *)0x0) {
    return;
  }
LAB_41dc671a:
  *(void **)(iVar3 + 0x24) = __s;
  memset(__s,0,0x180);
  return;
}
