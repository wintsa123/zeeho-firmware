// 功能：通过过程链接表转发对 std::streambuf::setg 的调用。
// 名称：setg
// 地址：0x30dd58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::streambuf::setg(char *param_1,char *param_2,char *param_3)

{
  setg(param_1,param_2,param_3);
  return;
}
