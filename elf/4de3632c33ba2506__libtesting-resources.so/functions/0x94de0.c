// 功能：通过过程链接表转发对 std::initializer_list::size 的调用。
// 名称：size
// 地址：0x94de0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall std::initializer_list<char_const*>::size(initializer_list<char_const*> *this)

{
  size(this);
  return;
}
