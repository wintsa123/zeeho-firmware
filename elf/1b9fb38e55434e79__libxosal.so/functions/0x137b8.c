// 功能：通过过程链接表转发对 LogPrint 的调用。
// 名称：LogPrint
// 地址：0x137b8
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

void LogPrint(char *param_1,char *param_2,char *param_3,char *param_4,int param_5,char *param_6,...)

{
  LogPrint(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
