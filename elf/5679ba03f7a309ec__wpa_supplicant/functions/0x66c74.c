// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000858ac、free、strcmp，操作全局量 LAB_0013e8c6_1、LAB_00066ba8_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_00066c74
// 地址：0x66c74
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00066c74(void)

{
  int *__ptr;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 in_r3;
  int *piVar4;
  char *__s2;

  __ptr = (int *)FUN_000858ac(1,0,0xd,&LAB_0013e8c6_1,in_r3);
  if (__ptr == (int *)0x0) {
    return 0xffffffff;
  }
  __ptr[3] = (int)&LAB_00066ba8_1;
  __ptr[4] = 0x66b29;
  __ptr[5] = 0x668d7;
  __ptr[6] = (int)&LAB_0006681c_1;
  __ptr[7] = (int)&LAB_00066856_1;
  __ptr[0x12] = (int)&LAB_0006683e_1;
  __ptr[8] = (int)&LAB_00066890_1;
  __ptr[9] = 0x6687d;
  __ptr[10] = 0x6686d;
  __ptr[0xb] = 0x668a9;
  __ptr[0x11] = 0x66827;
  if (((__ptr == (int *)0x0) || (__s2 = (char *)__ptr[2], __s2 == (char *)0x0)) || (__ptr[0xf] != 1)
     ) {
    free(__ptr);
    uVar1 = 0xffffffff;
  }
  else {
    piVar2 = (int *)0x0;
    for (piVar4 = DAT_00172524; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[0x10]) {
      if (((*piVar4 == *__ptr) && (piVar4[1] == __ptr[1])) ||
         (iVar3 = strcmp((char *)piVar4[2],__s2), iVar3 == 0)) {
        free(__ptr);
        return 0xfffffffe;
      }
      piVar2 = piVar4;
    }
    if (piVar2 == (int *)0x0) {
      uVar1 = 0;
      DAT_00172524 = __ptr;
    }
    else {
      piVar2[0x10] = (int)__ptr;
      uVar1 = 0;
    }
  }
  return uVar1;
}
