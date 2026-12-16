// 功能：list：返回起始迭代器。
// 名称：begin
// 地址：0x34aad8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<Aws::Utils::Array<unsigned char>, std::allocator<Aws::Utils::Array<unsigned
   char> > >::begin() */

undefined4 __thiscall
std::__cxx11::
list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::begin
          (list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
           *this)

{
  undefined4 local_c;

  _List_iterator<Aws::Utils::Array<unsigned_char>>::_List_iterator
            ((_List_iterator<Aws::Utils::Array<unsigned_char>> *)&local_c,*(_List_node_base **)this)
  ;
  return local_c;
}
