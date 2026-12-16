// 功能：通过过程链接表转发对 std::reverse_iterator::base 的调用。
// 名称：base
// 地址：0x2ed71c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::reverse_iterator<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>::base
          (reverse_iterator<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>> *this)

{
  base(this);
  return;
}
