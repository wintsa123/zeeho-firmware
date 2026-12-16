// 功能：_List_const_iterator<Array<uchar>>::_M_const_cast：把 const 链表迭代器转换并返回可写 _List_iterator。
// 名称：_M_const_cast
// 地址：0x34af22
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_List_const_iterator<Aws::Utils::Array<unsigned char> >::_M_const_cast() const */

undefined4 __thiscall
std::_List_const_iterator<Aws::Utils::Array<unsigned_char>>::_M_const_cast
          (_List_const_iterator<Aws::Utils::Array<unsigned_char>> *this)

{
  undefined4 local_c;

  _List_iterator<Aws::Utils::Array<unsigned_char>>::_List_iterator
            ((_List_iterator<Aws::Utils::Array<unsigned_char>> *)&local_c,*(_List_node_base **)this)
  ;
  return local_c;
}
