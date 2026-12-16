// 功能：list：移除指定元素。
// 名称：erase
// 地址：0x34ab9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<Aws::Utils::Array<unsigned char>, std::allocator<Aws::Utils::Array<unsigned
   char> > >::erase(std::_List_const_iterator<Aws::Utils::Array<unsigned char> >) */

undefined4 __thiscall
std::__cxx11::
list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::erase
          (list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
           *this,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *local_18;
  list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>> *local_14;
  undefined4 local_c;

  local_18 = param_2;
  local_14 = this;
  _List_iterator<Aws::Utils::Array<unsigned_char>>::_List_iterator
            ((_List_iterator<Aws::Utils::Array<unsigned_char>> *)&local_c,
             (_List_node_base *)*param_2);
  uVar1 = _List_const_iterator<Aws::Utils::Array<unsigned_char>>::_M_const_cast
                    ((_List_const_iterator<Aws::Utils::Array<unsigned_char>> *)&local_18);
  _M_erase(local_14,uVar1);
  return local_c;
}
