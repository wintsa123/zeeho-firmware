// 功能：通过过程链接表转发对 std::make_shared 的调用。
// 名称：make_shared<std::__cxx11::stringstream>
// 地址：0x165e98
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::make_shared<std::__cxx11::stringstream>(void)

{
  make_shared<std::__cxx11::stringstream>();
  return;
}
