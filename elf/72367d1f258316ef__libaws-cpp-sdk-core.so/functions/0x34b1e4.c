// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：_M_get_size
// 地址：0x34b1e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<Aws::Utils::Array<unsigned char>,
   std::allocator<Aws::Utils::Array<unsigned char> > >::_M_get_size() const */

undefined4 __thiscall
std::__cxx11::
_List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::
_M_get_size(_List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
            *this)

{
  return *(undefined4 *)(this + 8);
}
