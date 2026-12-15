// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0009773c、free、strcmp，使用字符串 "Identity"，并访问全局量 LAB_0009752c_1，根据条件分支处理。
// 名称：FUN_0009768c
// 地址：0x9768c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0009768c(void)

{
  int *__ptr;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 in_r3;
  int *piVar4;
  char *__s2;

  __ptr = (int *)FUN_0009773c(1,0,1,"Identity",in_r3);
  if (__ptr == (int *)0x0) {
    return 0xffffffff;
  }
  __ptr[3] = 0x97533;
  __ptr[4] = 0x97543;
  __ptr[5] = (int)&LAB_0009752c_1;
  __ptr[6] = (int)&LAB_00097630_1;
  __ptr[8] = 0x97551;
  __ptr[9] = (int)&LAB_00097578_1;
  __ptr[10] = (int)&LAB_00097518_1;
  __ptr[0xc] = (int)&LAB_00097522_1;
  if (((__ptr == (int *)0x0) || (__s2 = (char *)__ptr[2], __s2 == (char *)0x0)) || (__ptr[0xe] != 1)
     ) {
    free(__ptr);
    uVar1 = 0xffffffff;
  }
  else {
    piVar2 = (int *)0x0;
    for (piVar4 = DAT_00172610; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[0xf]) {
      if (((*piVar4 == *__ptr) && (piVar4[1] == __ptr[1])) ||
         (iVar3 = strcmp((char *)piVar4[2],__s2), iVar3 == 0)) {
        free(__ptr);
        return 0xfffffffe;
      }
      piVar2 = piVar4;
    }
    if (piVar2 == (int *)0x0) {
      uVar1 = 0;
      DAT_00172610 = __ptr;
    }
    else {
      piVar2[0xf] = (int)__ptr;
      uVar1 = 0;
    }
  }
  return uVar1;
}
