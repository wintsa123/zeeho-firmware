// 功能：通过过程链接表转发对 std::__cxx11::list::empty 的调用。
// 名称：empty
// 地址：0x169dec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::empty
          (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  empty(this);
  return;
}
