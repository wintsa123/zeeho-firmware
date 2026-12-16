// 功能：_Vector_base：创建内部存储。
// 名称：_M_create_storage
// 地址：0x3ecd58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<unsigned char, Aws::Crt::StlAllocator<unsigned char>
   >::_M_create_storage(unsigned int) */

void __thiscall
std::_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::_M_create_storage
          (_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *this,uint param_1)

{
  undefined4 uVar1;

  uVar1 = _M_allocate(this,param_1);
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(this + 8) = *(undefined4 *)(this + 4);
  *(uint *)(this + 0xc) = *(int *)(this + 4) + param_1;
  return;
}
