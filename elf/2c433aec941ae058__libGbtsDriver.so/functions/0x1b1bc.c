// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strstr、memcpy、driver_get_log_level、fprintf，使用字符串 ""status":"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001b1bc
// 地址：0x1b1bc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b1bc(char *param_1,void *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;

  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  if (*param_1 == '\0') {
    return 0xffffffff;
  }
  pcVar2 = strstr(param_1,"\"status\":");
  if (pcVar2 != (char *)0x0) {
    pcVar2 = pcVar2 + 9;
    for (pcVar4 = pcVar2;
        (((cVar1 = *pcVar4, cVar1 != '\0' && cVar1 != '\r' && (cVar1 != '\n')) && (cVar1 != ' ')) &&
        (cVar1 != '}')); pcVar4 = pcVar4 + 1) {
    }
    memcpy(param_2,pcVar2,(int)pcVar4 - (int)pcVar2);
    return 1;
  }
  iVar3 = driver_get_log_level();
  if (iVar3 < 1) {
    return 0xfffffffe;
  }
  fprintf(stderr,"[GOC-E] no status session%s","\n");
  return 0xfffffffe;
}
