// 功能：通过过程链接表转发对 std::vector::cbegin 的调用。
// 名称：cbegin
// 地址：0x304064
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::cbegin
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  cbegin(this);
  return;
}
