// 功能：list<Array<uchar>>::_M_dec_size：把链表元素计数减少给定 n。
// 名称：_M_dec_size
// 地址：0x34b27a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<Aws::Utils::Array<unsigned char>,
   std::allocator<Aws::Utils::Array<unsigned char> > >::_M_dec_size(unsigned int) */

void __thiscall
std::__cxx11::
_List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::
_M_dec_size(_List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
            *this,uint param_1)

{
  *(uint *)(this + 8) = *(int *)(this + 8) - param_1;
  return;
}
