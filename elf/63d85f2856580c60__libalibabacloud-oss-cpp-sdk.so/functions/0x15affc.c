// 功能：通过过程链接表转发对 std::vector::reserve 的调用。
// 名称：reserve
// 地址：0x15affc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::reserve
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,uint param_1)

{
  reserve(this,param_1);
  return;
}
