// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 free、snprintf，使用字符串 "%s\t%s\t%s "，并访问全局量 DAT_0015ff00，根据条件分支处理。
// 名称：FUN_000b6b8c
// 地址：0xb6b8c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b6b8c(int *param_1,char *param_2,int param_3)

{
  int *piVar1;
  char *pcVar2;
  int *piVar3;
  code *pcVar4;
  undefined *puVar5;
  int *__ptr;
  int *piVar6;
  char *__s;
  int *piVar7;
  int iVar8;

  piVar6 = (int *)0x0;
  __ptr = (int *)0x0;
  iVar8 = param_3;
  for (piVar7 = &DAT_0015ff00; *piVar7 != 0; piVar7 = piVar7 + 1) {
    pcVar4 = *(code **)(*piVar7 + 0x78);
    if ((pcVar4 != (code *)0x0) &&
       (piVar3 = (int *)(*pcVar4)(*(undefined4 *)((int)piVar7 + *param_1 + -0x15ff00)),
       piVar3 != (int *)0x0)) {
      if (piVar6 == (int *)0x0) {
        piVar1 = piVar3;
      }
      else {
        *piVar6 = (int)piVar3;
        piVar1 = piVar6;
        piVar3 = __ptr;
      }
      do {
        piVar6 = piVar1;
        piVar1 = (int *)*piVar6;
        __ptr = piVar3;
      } while ((int *)*piVar6 != (int *)0x0);
    }
  }
  __s = param_2;
  piVar6 = __ptr;
  do {
    if (piVar6 == (int *)0x0) {
LAB_000b6c0a:
      while (__ptr != (int *)0x0) {
        piVar6 = (int *)*__ptr;
        free((void *)__ptr[1]);
        free((void *)__ptr[2]);
        free(__ptr);
        __ptr = piVar6;
      }
      return (int)__s - (int)param_2;
    }
    puVar5 = (undefined *)piVar6[2];
    if (puVar5 == (undefined *)0x0) {
      puVar5 = &DAT_00157976;
    }
    pcVar2 = (char *)snprintf(__s,(size_t)(param_2 + (param_3 - (int)__s)),"%s\t%s\t%s\n",piVar6[3],
                              piVar6[1],puVar5,iVar8);
    if (((int)pcVar2 < 0) || (param_2 + (param_3 - (int)__s) <= pcVar2)) {
      *__s = '\0';
      goto LAB_000b6c0a;
    }
    piVar6 = (int *)*piVar6;
    __s = __s + (int)pcVar2;
  } while( true );
}
