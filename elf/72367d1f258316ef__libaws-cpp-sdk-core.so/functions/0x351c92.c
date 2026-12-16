// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x351c92
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::Utils::Array<unsigned char>*, std::allocator<Aws::Utils::Array<unsigned
   char>*> >::_M_deallocate(Aws::Utils::Array<unsigned char>**, unsigned int) */

void __thiscall
std::
_Vector_base<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>::
_M_deallocate(_Vector_base<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
              *this,Array **param_1,uint param_2)

{
  if (param_1 != (Array **)0x0) {
    allocator_traits<std::allocator<Aws::Utils::Array<unsigned_char>*>>::deallocate
              ((allocator *)this,param_1,param_2);
  }
  return;
}
