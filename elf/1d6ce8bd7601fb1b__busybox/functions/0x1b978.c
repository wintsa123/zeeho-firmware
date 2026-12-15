// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ea58、FUN_000974ac、FUN_00080d34、FUN_00084db4、FUN_00084d90，使用字符串 "/bin/sh"，并访问全局量 DAT_000a5dfa，根据条件分支处理。
// 名称：FUN_0001b978
// 地址：0x1b978
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001b978(char *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined *puVar2;
  char *pcVar3;

  if (param_1 == (char *)0x0) {
    param_1 = "/bin/sh";
  }
  else if (*param_1 == '\0') {
    param_1 = "/bin/sh";
  }
  if ((-1 < (int)(param_2 << 0x1b)) && (iVar1 = FUN_0009ea58(param_3[5]), iVar1 != 0)) {
    FUN_000974ac("can\'t change directory to \'%s\'",param_3[5]);
    puVar2 = &DAT_000a5dfa;
    if ((param_2 & 4) == 0) {
      puVar2 = &DAT_000aa770;
    }
    FUN_00080d34(puVar2);
  }
  if ((int)(param_2 << 0x1e) < 0) {
    iVar1 = FUN_00084db4("TERM");
    FUN_00084d90();
    if (iVar1 != 0) {
      FUN_000974de("TERM",iVar1);
    }
    pcVar3 = "/sbin:/usr/sbin:/bin:/usr/bin";
    if (param_3[2] != 0) {
      pcVar3 = "/bin:/usr/bin";
    }
    FUN_000974de("PATH",pcVar3);
  }
  else {
    if (-1 < (int)(param_2 << 0x1f)) {
      return;
    }
    if (param_3[2] == 0) goto LAB_0001ba02;
  }
  FUN_000974de("USER",*param_3);
  FUN_000974de("LOGNAME",*param_3);
LAB_0001ba02:
  FUN_000974de(&DAT_000a5e1e,param_3[5]);
  FUN_000974de("SHELL",param_1);
  return;
}
