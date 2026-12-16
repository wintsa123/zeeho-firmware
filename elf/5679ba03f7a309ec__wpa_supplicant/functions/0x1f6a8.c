// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00069998、FUN_00066c74、FUN_00066cf0、FUN_0006a408、FUN_00068084，操作全局量 DAT_0011f5d5、LAB_000a0820_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f6a8
// 地址：0x1f6a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001f6a8(void)

{
  int iVar1;
  int *piVar2;
  int *__ptr;
  undefined4 in_r3;
  int *piVar3;
  char *__s2;
  undefined4 unaff_lr;

  iVar1 = FUN_00069998();
  if (((((iVar1 != 0) || (iVar1 = FUN_00066c74(), iVar1 != 0)) ||
       (iVar1 = FUN_00066cf0(), iVar1 != 0)) ||
      (((iVar1 = FUN_0006a408(), iVar1 != 0 || (iVar1 = FUN_00068084(), iVar1 != 0)) ||
       ((iVar1 = FUN_000697fc(), iVar1 != 0 ||
        ((iVar1 = FUN_0006a7e0(), iVar1 != 0 || (iVar1 = FUN_0006a900(), iVar1 != 0)))))))) ||
     ((iVar1 = FUN_0006ae5c(), iVar1 != 0 ||
      ((((((iVar1 = FUN_0006c4cc(), iVar1 != 0 || (iVar1 = FUN_0006dc80(), iVar1 != 0)) ||
          (iVar1 = FUN_0006e568(), iVar1 != 0)) ||
         ((iVar1 = FUN_0006f460(), iVar1 != 0 || (iVar1 = FUN_00073af8(), iVar1 != 0)))) ||
        ((iVar1 = FUN_0007b098(), iVar1 != 0 ||
         ((iVar1 = FUN_0007d18c(), iVar1 != 0 || (iVar1 = FUN_000708b0(), iVar1 != 0)))))) ||
       (iVar1 = FUN_0009768c(), iVar1 != 0)))))) {
    return iVar1;
  }
  __ptr = (int *)FUN_0009773c(1,0x372a,1,&DAT_0011f5d5,in_r3,unaff_lr);
  if (__ptr == (int *)0x0) {
    return -1;
  }
  __ptr[3] = 0xa0455;
  __ptr[5] = 0xa0427;
  __ptr[6] = (int)&LAB_000a0820_1;
  __ptr[8] = (int)&LAB_000a05ac_1;
  __ptr[9] = 0xa0605;
  __ptr[10] = (int)&LAB_000a0410_1;
  __ptr[0xc] = (int)&LAB_000a041a_1;
  __ptr[7] = (int)&LAB_000a041e_1;
  if (((__ptr == (int *)0x0) || (__s2 = (char *)__ptr[2], __s2 == (char *)0x0)) || (__ptr[0xe] != 1)
     ) {
    free(__ptr);
    iVar1 = -1;
  }
  else {
    piVar2 = (int *)0x0;
    for (piVar3 = DAT_00172610; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[0xf]) {
      if (((*piVar3 == *__ptr) && (piVar3[1] == __ptr[1])) ||
         (iVar1 = strcmp((char *)piVar3[2],__s2), iVar1 == 0)) {
        free(__ptr);
        return -2;
      }
      piVar2 = piVar3;
    }
    if (piVar2 == (int *)0x0) {
      iVar1 = 0;
      DAT_00172610 = __ptr;
    }
    else {
      piVar2[0xf] = (int)__ptr;
      iVar1 = 0;
    }
  }
  return iVar1;
}
