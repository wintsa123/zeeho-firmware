// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rindex、strtol、sleep、argp_state_help，使用字符串 "3600"，并访问全局量 DAT_41e637cc，根据条件分支处理。
// 名称：FUN_41e0fecc
// 地址：0x41e0fecc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e0fecc(int param_1,char *param_2,int param_3)

{
  char *pcVar1;

  if (param_1 == -2) {
    program_invocation_name = param_2;
    pcVar1 = rindex(param_2,0x2f);
    if (pcVar1 == (char *)0x0) {
      program_invocation_short_name = param_2;
    }
    else {
      program_invocation_short_name = pcVar1 + 1;
    }
    *(char **)(param_3 + 0x28) = program_invocation_short_name;
    if ((*(uint *)(param_3 + 0x10) & 3) == 1) {
      **(undefined4 **)(param_3 + 8) = param_2;
      return 0;
    }
    return 0;
  }
  if (param_1 < -1) {
    if (param_1 == -4) {
      if (param_2 == (char *)0x0) {
        param_2 = "3600";
      }
      DAT_41e637cc = strtol(param_2,(char **)0x0,10);
      while (0 < DAT_41e637cc) {
        DAT_41e637cc = DAT_41e637cc + -1;
        sleep(1);
      }
      DAT_41e637cc = DAT_41e637cc + -1;
      return 0;
    }
    if (param_1 == -3) {
      argp_state_help(param_3,*(undefined4 *)(param_3 + 0x30),0x201);
      return 0;
    }
  }
  else if (param_1 == 0x3f) {
    argp_state_help(param_3,*(undefined4 *)(param_3 + 0x30),0x27a);
    return 0;
  }
  return 7;
}
