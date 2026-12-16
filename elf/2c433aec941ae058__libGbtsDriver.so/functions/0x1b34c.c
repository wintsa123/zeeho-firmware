// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strstr、memcpy，使用字符串 ""customer_id":"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001b34c
// 地址：0x1b34c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b34c(char *param_1,void *param_2)

{
  char *pcVar1;
  char *pcVar2;

  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  if (*param_1 == '\0') {
    return 0xffffffff;
  }
  pcVar1 = strstr(param_1,"\"customer_id\":");
  if (pcVar1 == (char *)0x0) {
    return 0xfffffffe;
  }
  pcVar1 = pcVar1 + 0xe;
  for (pcVar2 = pcVar1; *pcVar2 != ','; pcVar2 = pcVar2 + 1) {
  }
  memcpy(param_2,pcVar1,(int)pcVar2 - (int)pcVar1);
  return 1;
}
