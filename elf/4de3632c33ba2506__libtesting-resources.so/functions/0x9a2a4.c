// 功能：通过过程链接表转发对 std::initializer_list::end 的调用。
// 名称：end
// 地址：0x9a2a4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall std::initializer_list<char_const*>::end(initializer_list<char_const*> *this)

{
  end(this);
  return;
}
