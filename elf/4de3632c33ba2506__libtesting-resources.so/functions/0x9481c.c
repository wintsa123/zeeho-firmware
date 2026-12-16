// 功能：通过过程链接表转发对 std::vector::end 的调用。
// 名称：end
// 地址：0x9481c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
::end(vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
      *this)

{
  end(this);
  return;
}
