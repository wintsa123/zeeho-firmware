// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strstr、strchr、strlen，使用字符串 "//"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001b298c
// 地址：0x1b298c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * FUN_001b298c(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;

  pcVar1 = strstr(param_1,"//");
  pcVar2 = pcVar1 + 2;
  if (pcVar1 == (char *)0x0) {
    pcVar2 = param_1;
  }
  pcVar1 = strchr(pcVar2,0x3f);
  pcVar2 = strchr(pcVar2,0x2f);
  if (pcVar2 == (char *)0x0) {
    sVar3 = strlen(param_1);
    pcVar2 = param_1 + sVar3;
  }
  if (pcVar1 == (char *)0x0) {
    sVar3 = strlen(param_1);
    pcVar1 = param_1 + sVar3;
  }
  if (pcVar1 <= pcVar2) {
    pcVar2 = pcVar1;
  }
  return pcVar2;
}
