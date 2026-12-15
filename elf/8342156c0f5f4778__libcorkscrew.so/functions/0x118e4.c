// 功能：实现 format_backtrace_line：转换、编码或序列化数据；调用 snprintf、s，使用字符串 "<unknown>"，根据条件分支处理。
// 名称：format_backtrace_line
// 地址：0x118e4
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void format_backtrace_line
               (uint param_1,undefined4 param_2,uint *param_3,char *param_4,size_t param_5)

{
  uint param4;
  uint param5;
  char *param6;
  char *param8;

  param6 = (char *)param_3[2];
  if (param6 == (char *)0x0) {
    param6 = "<unknown>";
  }
  param8 = (char *)param_3[4];
  if (param8 == (char *)0x0) {
    param8 = (char *)param_3[3];
  }
  param4 = *param_3;
  param5 = param_5 - 0x50 >> 1;
  if (param8 == (char *)0x0) {
    snprintf(param_4,param_5,"#%02u  pc %08x  %.*s",param_1,param4,param5,param6);
  }
  else if (param4 - param_3[1] == 0) {
    snprintf(param_4,param_5,"#%02u  pc %08x  %.*s (%.*s)",param_1,param4,param5,param6,param5,
             param8);
  }
  else {
    snprintf(param_4,param_5,"#%02u  pc %08x  %.*s (%.*s+%u)",param_1,param4,param5,param6,param5,
             param8,param4 - param_3[1]);
  }
  return;
}
