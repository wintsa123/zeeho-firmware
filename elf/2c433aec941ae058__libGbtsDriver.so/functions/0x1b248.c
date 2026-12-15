// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strstr、driver_get_log_level、fprintf，使用字符串 ""customer_result":"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b248
// 地址：0x1b248
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b248(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;

  if (param_1 == (char *)0x0) {
    return 0xfffffffa;
  }
  if (*param_1 == '\0') {
    return 0xfffffffa;
  }
  pcVar2 = strstr(param_1,"\"customer_result\":");
  if (pcVar2 == (char *)0x0) {
    return 0xfffffffa;
  }
  cVar1 = pcVar2[0x12];
  if (cVar1 == ',') {
    iVar3 = driver_get_log_level();
    if (iVar3 < 1) {
      return 0xfffffffa;
    }
    fprintf(stderr,"[GOC-E] not forbidden value%s","\n");
    return 0xfffffffa;
  }
  if (cVar1 == '1') {
    return 1;
  }
  if (cVar1 == '0') {
    return 2;
  }
  if (cVar1 == '5') {
    return 5;
  }
  return 0;
}
