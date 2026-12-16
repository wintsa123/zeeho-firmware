// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<>
// 地址：0x2f8c98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::emplace_back<>
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  emplace_back<>(this);
  return;
}
