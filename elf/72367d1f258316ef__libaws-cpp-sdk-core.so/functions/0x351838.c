// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x351838
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Utils::Array<unsigned char>*, std::allocator<Aws::Utils::Array<unsigned char>*>
   >::vector(std::initializer_list<Aws::Utils::Array<unsigned char>*>,
   std::allocator<Aws::Utils::Array<unsigned char>*> const&) */

_Vector_base<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>> *
std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>::
vector(_Vector_base<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
       *param_1,undefined4 param_2,undefined4 param_3,allocator *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  _Vector_base<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
  *local_1c;

  local_24 = param_2;
  uStack_20 = param_3;
  local_1c = param_1;
  _Vector_base<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
  ::_Vector_base(param_1,param_4);
  uVar1 = initializer_list<Aws::Utils::Array<unsigned_char>*>::begin
                    ((initializer_list<Aws::Utils::Array<unsigned_char>*> *)&local_24);
  uVar2 = initializer_list<Aws::Utils::Array<unsigned_char>*>::end
                    ((initializer_list<Aws::Utils::Array<unsigned_char>*> *)&local_24);
  _M_range_initialize<Aws::Utils::Array<unsigned_char>*const*>(local_1c,uVar1,uVar2);
  return local_1c;
}
