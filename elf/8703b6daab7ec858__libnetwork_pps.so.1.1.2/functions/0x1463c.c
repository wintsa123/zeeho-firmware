// 功能：通过过程链接表转发对 std::__cxx11::string::assign 的调用。
// 名称：assign
// 地址：0x1463c
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::assign(string *param_1,uint param_2,uint param_3)

{
  assign(param_1,param_2,param_3);
  return;
}
