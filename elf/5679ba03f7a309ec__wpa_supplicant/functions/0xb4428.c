// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN_000b4350、free，使用字符串 "CTRL_IFACE monitor detached"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b4428
// 地址：0xb4428
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b4428(int *param_1,short *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *__ptr;

  __ptr = (int *)*param_1;
  while( true ) {
    if (__ptr == param_1) {
      return 0xffffffff;
    }
    if (((((short)__ptr[2] == *param_2) && ((short)__ptr[2] == 1)) && (__ptr[0x22] == param_3)) &&
       (iVar1 = memcmp(param_2 + 1,(void *)((int)__ptr + 10),param_3 - 2), iVar1 == 0)) break;
    __ptr = (int *)*__ptr;
  }
  FUN_000b4350(2,"CTRL_IFACE monitor detached",param_2,param_3);
  iVar1 = *__ptr;
  piVar2 = (int *)__ptr[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  free(__ptr);
  return 0;
}
