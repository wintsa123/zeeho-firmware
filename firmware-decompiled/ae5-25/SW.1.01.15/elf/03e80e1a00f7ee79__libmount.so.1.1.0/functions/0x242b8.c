// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、strcmp、mnt_init_debug、printf、putchar，使用字符串 "tests"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000242b8
// 地址：0x242b8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000242b8(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  char *__s2;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tests","libmount/src/test.c",0x1f,"mnt_run_test");
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("argc","libmount/src/test.c",0x20,"mnt_run_test");
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("argv","libmount/src/test.c",0x21,"mnt_run_test");
  }
  if (1 < param_2) {
    pcVar2 = *(char **)(param_3 + 4);
    iVar1 = strcmp(pcVar2,"--help");
    if ((iVar1 != 0) && (((*pcVar2 != '-' || (pcVar2[1] != 'h')) || (pcVar2[2] != '\0')))) {
      mnt_init_debug(0);
      pcVar2 = (char *)*param_1;
      if (pcVar2 != (char *)0x0) {
        __s2 = *(char **)(param_3 + 4);
        piVar3 = param_1;
        do {
          iVar1 = strcmp(pcVar2,__s2);
          if (iVar1 == 0) {
            iVar1 = (*(code *)piVar3[1])(piVar3,param_2 + -1,param_3 + 4,(code *)piVar3[1],param_4);
            if (iVar1 == 0) {
              return 0;
            }
            printf("FAILED [rc=%d]",iVar1);
            if ((-1 < iVar1) || (*piVar3 != 0)) {
              return 1;
            }
            break;
          }
          piVar3 = piVar3 + 3;
          pcVar2 = (char *)*piVar3;
        } while (pcVar2 != (char *)0x0);
      }
    }
  }
  printf("\nUsage:\n\t%s <test> [testoptions]\nTests:\n",program_invocation_short_name);
  pcVar2 = (char *)*param_1;
  while (pcVar2 != (char *)0x0) {
    printf("\t%-15s",pcVar2);
    if ((char *)param_1[2] != (char *)0x0) {
      printf(" %s\n",(char *)param_1[2]);
    }
    param_1 = param_1 + 3;
    pcVar2 = (char *)*param_1;
  }
  putchar(10);
  return 1;
}
