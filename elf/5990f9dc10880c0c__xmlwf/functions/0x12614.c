// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 XML_GetErrorCode、XML_ErrorString、fprintf、XML_GetCurrentLineNumber、XML_GetCurrentColumnNumber，使用字符串 "%s: (unknown message %d) "，根据条件分支处理。
// 名称：FUN_00012614
// 地址：0x12614
// 组件：xmlwf
// 反编译器：Ghidra 12.2

void FUN_00012614(undefined4 param_1,char *param_2)

{
  FILE *param0;
  int param3;
  char *param5;
  ulong param3_00;
  ulong param4;

  param3 = XML_GetErrorCode();
  param5 = (char *)XML_ErrorString();
  param0 = stdout;
  if (param5 == (char *)0x0) {
    fprintf(stderr,"%s: (unknown message %d)\n",param_2,param3);
    return;
  }
  param3_00 = XML_GetCurrentLineNumber(param_1);
  param4 = XML_GetCurrentColumnNumber(param_1);
  fprintf(param0,"%s:%lu:%lu: %s\n",param_2,param3_00,param4,param5);
  return;
}
