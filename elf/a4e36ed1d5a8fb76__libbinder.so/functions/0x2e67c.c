// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、strchr、strcat、strlen，使用字符串 "%g"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002e67c
// 地址：0x2e67c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

int * FUN_0002e67c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  size_t sVar2;
  char acStack_50 [68];

  sprintf(acStack_50,"%g",param_1,param_2);
  pcVar1 = strchr(acStack_50,0x2e);
  if (((pcVar1 == (char *)0x0) && (pcVar1 = strchr(acStack_50,0x65), pcVar1 == (char *)0x0)) &&
     (pcVar1 = strchr(acStack_50,0x45), pcVar1 == (char *)0x0)) {
    strcat(acStack_50,".0");
  }
  sVar2 = strlen(acStack_50);
  (**(code **)(*param_3 + 8))(param_3,acStack_50,sVar2);
  return param_3;
}
