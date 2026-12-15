// 功能：调用 strcmp 比较两个字符串。
// 名称：strToBool
// 地址：0x17d4c
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::strToBool(char const*) */

bool __thiscall splog::LogService::strToBool(LogService *this,char *param_1)

{
  int iVar1;

  iVar1 = strcmp(param_1,"y");
  return iVar1 == 0;
}
