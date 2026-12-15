// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<std::__cxx11::stringstream>
// 地址：0x30f048
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<std::__cxx11::stringstream>(char *param_1)

{
  MakeShared<std::__cxx11::stringstream>(param_1);
  return;
}
