// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、strchr、printf，使用字符串 "aroc"，根据条件分支处理，返回处理结果。
// 名称：FUN_00012668
// 地址：0x12668
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

char * FUN_00012668(char *param_1)

{
  byte param1;
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;

  sVar1 = strlen(param_1);
  if (sVar1 < 2) {
    pcVar2 = (char *)0x0;
  }
  else {
    param1 = param_1[1];
    pcVar3 = strchr("aroc",(uint)param1);
    pcVar2 = pcVar3 + -0x139ac;
    if (pcVar3 == (char *)0x0) {
      printf("## Warning: Unknown environment variable access method \'%c\'\n",param1);
      return (char *)0x0;
    }
  }
  return pcVar2;
}
