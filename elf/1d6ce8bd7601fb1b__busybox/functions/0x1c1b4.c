// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097610、FUN_000978ca、FUN_000974ee、FUN_0008f3e0、FUN_00097726，使用字符串 "/bin/sh"，并访问全局量 DAT_000adc82，根据条件分支处理。
// 名称：FUN_0001c1b4
// 地址：0x1c1b4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001c1b4(char *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar1 = param_3;
  do {
    piVar3 = piVar1;
    if (piVar3 == (int *)0x0) break;
    piVar1 = piVar3 + 1;
  } while (*piVar3 != 0);
  piVar1 = (int *)FUN_00097610((int)piVar3 + (8 - (int)param_3));
  if (param_1 == (char *)0x0) {
    param_1 = "/bin/sh";
  }
  else if (*param_1 == '\0') {
    param_1 = "/bin/sh";
  }
  iVar2 = FUN_000978ca(param_1);
  *piVar1 = iVar2;
  if (param_2 != 0) {
    iVar2 = FUN_000974ee(&DAT_000adc82,iVar2);
    *piVar1 = iVar2;
  }
  piVar1[1] = 0;
  if (param_3 != (int *)0x0) {
    piVar3 = piVar1;
    do {
      iVar2 = *param_3;
      piVar3 = piVar3 + 1;
      *piVar3 = iVar2;
      param_3 = param_3 + 1;
    } while (iVar2 != 0);
  }
  FUN_0008f3e0(param_1,piVar1);
                    /* WARNING: Subroutine does not return */
  FUN_00097726("can\'t execute \'%s\'",param_1);
}
