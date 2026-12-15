// 功能：向有长度限制的缓冲区写入格式化文本（snprintf）。
// 名称：s_resolve_cmd
// 地址：0x56c2c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void s_resolve_cmd(char *param_1,size_t param_2,char *param_3)

{
  snprintf(param_1,param_2,"addr2line -afips -e %s %s",param_3,param_3 + 0x1000);
  return;
}
