// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、strcmp、free，使用字符串 "lib/strv.c"，并访问全局量 LAB_0002eece，根据条件分支处理。
// 名称：FUN_0002ee90
// 地址：0x2ee90
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int * FUN_0002ee90(int *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char *__s1;
  int *piVar4;

  if (param_1 != (int *)0x0) {
    if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("s","lib/strv.c",0x15a,"strv_remove");
    }
    __s1 = (char *)*param_1;
    piVar4 = param_1;
    piVar3 = param_1;
    while (piVar2 = piVar3, __s1 != (char *)0x0) {
      while (iVar1 = strcmp(__s1,param_2), iVar1 != 0) {
        piVar3 = piVar2 + 1;
        *piVar2 = (int)__s1;
        piVar4 = piVar4 + 1;
        __s1 = (char *)*piVar4;
        piVar2 = piVar3;
        if (__s1 == (char *)0x0) goto LAB_0002eece;
      }
      free(__s1);
      piVar4 = piVar4 + 1;
      piVar3 = piVar2;
      __s1 = (char *)*piVar4;
    }
LAB_0002eece:
    *piVar3 = 0;
  }
  return param_1;
}
