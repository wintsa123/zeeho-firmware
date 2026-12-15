// 功能：通过过程链接表转发对 std::_List_iterator::_List_iterator 的调用。
// 名称：_List_iterator
// 地址：0x30bc1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_List_iterator<Aws::Utils::Array<unsigned_char>>::_List_iterator
          (_List_iterator<Aws::Utils::Array<unsigned_char>> *this,_List_node_base *param_1)

{
  _List_iterator(this,param_1);
  return;
}
