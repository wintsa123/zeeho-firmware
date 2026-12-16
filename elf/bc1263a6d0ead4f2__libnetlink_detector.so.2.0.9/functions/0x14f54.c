// 功能：通过过程链接表转发对 std::__cxx11::string::assign 的调用。
// 名称：assign
// 地址：0x14f54
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::assign(char *param_1)

{
  assign(param_1);
  return;
}
