// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、free，操作全局量 DAT_41e644a4、LAB_41d8a3c8，根据条件分支处理，包含循环遍历。
// 名称：FUN_41d8a36c
// 地址：0x41d8a36c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d8a36c(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *__ptr;
  undefined4 *puVar5;
  int *piVar6;
  char *__s1;
  char *__s1_00;

  piVar6 = (int *)&DAT_41e644a4;
  if (DAT_41e644a4 != (undefined4 *)0x0) {
    __s1 = (char *)*param_1;
    __ptr = DAT_41e644a4;
    do {
      iVar2 = strcmp(__s1,(char *)*__ptr);
      if (iVar2 == 0) {
        __s1_00 = (char *)param_1[1];
        do {
          iVar2 = strcmp(__s1_00,(char *)__ptr[1]);
          if (iVar2 == 0) {
            if (((int)param_1[2] < (int)__ptr[2]) ||
               ((param_1[2] == __ptr[2] && ((int)param_1[3] < (int)__ptr[3])))) {
              uVar4 = __ptr[6];
              uVar3 = __ptr[7];
              param_1[5] = __ptr[5];
              param_1[6] = uVar4;
              param_1[7] = uVar3;
              *piVar6 = (int)param_1;
            }
            else {
              if (param_2 == 0) {
                return;
              }
              __ptr = param_1;
            }
            free(__ptr);
            return;
          }
          puVar1 = (undefined4 *)__ptr[6];
          puVar5 = __ptr;
          while( true ) {
            __ptr = puVar1;
            piVar6 = puVar5 + 6;
            if (__ptr == (undefined4 *)0x0) goto LAB_41d8a3c8;
            iVar2 = strcmp(__s1,(char *)*__ptr);
            if (iVar2 == 0) break;
            puVar1 = (undefined4 *)__ptr[6];
            puVar5 = __ptr;
          }
        } while( true );
      }
      piVar6 = __ptr + 7;
      if (iVar2 < 0) {
        piVar6 = __ptr + 5;
      }
      __ptr = (undefined4 *)*piVar6;
    } while (__ptr != (undefined4 *)0x0);
  }
LAB_41d8a3c8:
  *piVar6 = (int)param_1;
  return;
}
