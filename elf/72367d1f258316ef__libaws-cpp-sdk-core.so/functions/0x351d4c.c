// 功能：_Vector_base：分配内部存储。
// 名称：_M_allocate
// 地址：0x351d4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::Utils::Array<unsigned char>*, std::allocator<Aws::Utils::Array<unsigned
   char>*> >::_M_allocate(unsigned int) */

undefined4 __thiscall
std::
_Vector_base<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>::
_M_allocate(_Vector_base<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
            *this,uint param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = allocator_traits<std::allocator<Aws::Utils::Array<unsigned_char>*>>::allocate
                      ((allocator *)this,param_1);
  }
  return uVar1;
}
