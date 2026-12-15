// 功能：通过过程链接表转发对 std::move_iterator::base 的调用。
// 名称：base
// 地址：0x94408
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<std::pair<char_const*,std::__cxx11::string>*>::base
          (move_iterator<std::pair<char_const*,std::__cxx11::string>*> *this)

{
  base(this);
  return;
}
