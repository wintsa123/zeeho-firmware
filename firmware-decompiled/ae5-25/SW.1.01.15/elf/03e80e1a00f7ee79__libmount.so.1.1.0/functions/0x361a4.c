// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location、errx、strtoul、err，使用字符串 "%s: \'%s\'"，并访问全局量 LAB_000361d0，根据条件分支处理。
// 名称：FUN_000361a4
// 地址：0x361a4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_000361a4(char *param_1,undefined4 param_2)

{
  int *piVar1;
  char *local_1c [2];

  local_1c[0] = (char *)0x0;
  piVar1 = __errno_location();
  *piVar1 = 0;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) goto LAB_000361d0;
  do {
    while( true ) {
      piVar1 = (int *)errx(DAT_000587f8,"%s: \'%s\'",param_2,param_1);
LAB_000361d0:
      strtoul(param_1,local_1c,10);
      if (*piVar1 == 0) break;
      if (*piVar1 == 0x22) {
                    /* WARNING: Subroutine does not return */
        err(DAT_000587f8,"%s: \'%s\'",param_2,param_1);
      }
    }
  } while ((local_1c[0] == param_1) || ((local_1c[0] != (char *)0x0 && (*local_1c[0] != '\0'))));
  return;
}
