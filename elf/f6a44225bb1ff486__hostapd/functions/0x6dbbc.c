// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006fd64、FUN_00058844、FUN_00058cfc、FUN_00058d70、FUN_0005b704，操作全局量 DAT_000a8017、LAB_0005a344_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006dbbc
// 地址：0x6dbbc
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0006dbbc(void)

{
  int *__ptr;
  int iVar1;
  int *piVar2;
  undefined4 in_r3;
  int *piVar3;
  char *__s2;
  undefined4 unaff_lr;

  iVar1 = FUN_0006fd64();
  if ((((iVar1 != 0) || (iVar1 = FUN_00058844(), iVar1 != 0)) ||
      (iVar1 = FUN_00058cfc(), iVar1 != 0)) ||
     (((iVar1 = FUN_00058d70(), iVar1 != 0 || (iVar1 = FUN_0005b704(), iVar1 != 0)) ||
      ((iVar1 = FUN_00059e7c(), iVar1 != 0 || (iVar1 = FUN_0005b88c(), iVar1 != 0)))))) {
    return iVar1;
  }
  __ptr = (int *)FUN_0006fb20(1,0,0x15,&DAT_000a8017,in_r3,unaff_lr);
  if (__ptr == (int *)0x0) {
    return -1;
  }
  __ptr[3] = 0x5a1a9;
  __ptr[5] = 0x5a179;
  __ptr[6] = (int)&LAB_0005a344_1;
  __ptr[8] = (int)&LAB_0005a304_1;
  __ptr[9] = 0x5a1f7;
  __ptr[10] = (int)&LAB_00059fbc_1;
  __ptr[0xb] = (int)&LAB_0005a088_1;
  __ptr[0xc] = (int)&LAB_00059fca_1;
  __ptr[0x11] = (int)&LAB_0005a1e4_1;
  __ptr[0x10] = 0x59fd5;
  if (((__ptr == (int *)0x0) || (__s2 = (char *)__ptr[2], __s2 == (char *)0x0)) || (__ptr[0xe] != 1)
     ) {
    free(__ptr);
    iVar1 = -1;
  }
  else {
    piVar2 = (int *)0x0;
    for (piVar3 = DAT_000d0314; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[0xf]) {
      if (((*piVar3 == *__ptr) && (piVar3[1] == __ptr[1])) ||
         (iVar1 = strcmp((char *)piVar3[2],__s2), iVar1 == 0)) {
        free(__ptr);
        return -2;
      }
      piVar2 = piVar3;
    }
    if (piVar2 == (int *)0x0) {
      iVar1 = 0;
      DAT_000d0314 = __ptr;
    }
    else {
      piVar2[0xf] = (int)__ptr;
      iVar1 = 0;
    }
  }
  return iVar1;
}
