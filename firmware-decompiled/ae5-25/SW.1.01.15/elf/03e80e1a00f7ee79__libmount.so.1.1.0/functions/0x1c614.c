// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、getpid、fprintf、FUN_0001c5dc，使用字符串 "optstr"，并访问全局量 LAB_0001c6a0，根据条件分支处理。
// 名称：FUN_0001c614
// 地址：0x1c614
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

uint FUN_0001c614(undefined4 *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  FILE *param0;
  uint uVar1;
  __pid_t param2;
  char cVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("optstr","libmount/src/optstr.c",0x3c,"mnt_optstr_parse_next");
  }
  pcVar3 = (char *)*param_1;
  if (pcVar3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("*optstr","libmount/src/optstr.c",0x3d,"mnt_optstr_parse_next");
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  param0 = stderr;
  cVar2 = *pcVar3;
  while (cVar2 == ',') {
    pcVar3 = pcVar3 + 1;
    cVar2 = *pcVar3;
  }
  if (cVar2 == '\0') {
    uVar1 = 1;
  }
  else {
    pcVar6 = (char *)0x0;
    uVar1 = 0;
    pcVar5 = pcVar3;
    do {
      while( true ) {
        if (cVar2 == '\"') {
          uVar1 = uVar1 ^ 1;
        }
        if (uVar1 == 0) break;
        pcVar5 = pcVar5 + 1;
        cVar2 = *pcVar5;
        if (cVar2 == '\0') {
          return uVar1;
        }
      }
      if (pcVar6 == (char *)0x0 && pcVar3 < pcVar5) {
        if (cVar2 != '=') {
          pcVar6 = (char *)0x0;
          goto LAB_0001c6a0;
        }
        pcVar6 = pcVar5;
      }
      else {
LAB_0001c6a0:
        if (cVar2 == ',') break;
      }
      cVar2 = pcVar5[1];
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    if (pcVar5 <= pcVar3) {
      if (DAT_00058808 << 0x1c < 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"libmount","OPTIONS");
        FUN_0001c5dc("parse error: \"%s\"",pcVar3);
      }
      return 0xffffffea;
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = pcVar3;
    }
    if (param_3 != (int *)0x0) {
      if (pcVar6 == (char *)0x0) {
        iVar4 = (int)pcVar5 - (int)pcVar3;
      }
      else {
        iVar4 = (int)pcVar6 - (int)pcVar3;
      }
      *param_3 = iVar4;
    }
    if (*pcVar5 == '\0') {
      pcVar3 = pcVar5;
    }
    else {
      pcVar3 = pcVar5 + 1;
    }
    *param_1 = pcVar3;
    uVar1 = 0;
    if (pcVar6 != (char *)0x0) {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = pcVar6 + 1;
      }
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = pcVar5 + (-1 - (int)pcVar6);
      }
    }
  }
  return uVar1;
}
