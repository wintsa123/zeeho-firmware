// 功能：实现 filterPriToChar：处理相关业务逻辑；调用 splog::LogService::filterPriToChar，使用字符串 "LogService start success "，根据条件分支处理，读写参数对象字段。
// 名称：filterPriToChar
// 地址：0x179bc
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::filterPriToChar(android_LogPriority) */

char __thiscall splog::LogService::filterPriToChar(undefined4 param_1,int param_2)

{
  if (param_2 - 2U < 7) {
    return "LogService start success\n"[param_2 + 0x18];
  }
  return '?';
}
