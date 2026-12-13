// 功能：通过过程链接表转发对 std::__cxx11::string::find 的调用。
// 名称：find
// 地址：0x53c04
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::find(char *param_1,uint param_2,uint param_3)

{
  find(param_1,param_2,param_3);
  return;
}
