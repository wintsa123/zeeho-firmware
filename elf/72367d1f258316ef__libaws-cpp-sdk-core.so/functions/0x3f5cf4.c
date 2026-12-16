// 功能：_Vector_base：创建内部存储。
// 名称：_M_create_storage
// 地址：0x3f5cf4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >
   >::_M_create_storage(unsigned int) */

void __thiscall
std::
_Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
::_M_create_storage(_Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
                    *this,uint param_1)

{
  undefined4 uVar1;

  uVar1 = _M_allocate(this,param_1);
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(this + 8) = *(undefined4 *)(this + 4);
  *(uint *)(this + 0xc) = *(int *)(this + 4) + param_1 * 8;
  return;
}
