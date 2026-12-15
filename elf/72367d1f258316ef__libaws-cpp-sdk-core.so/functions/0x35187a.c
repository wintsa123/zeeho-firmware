// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x35187a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Utils::Array<unsigned char>*, std::allocator<Aws::Utils::Array<unsigned char>*>
   >::~vector() */

vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>> *
__thiscall
std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>::
~vector(vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
        *this)

{
  allocator *paVar1;
  Array **ppAVar2;
  Array **ppAVar3;

  ppAVar2 = *(Array ***)this;
  ppAVar3 = *(Array ***)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
                       *)this);
  _Destroy<Aws::Utils::Array<unsigned_char>**,Aws::Utils::Array<unsigned_char>*>
            (ppAVar2,ppAVar3,paVar1);
  _Vector_base<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
  ::~_Vector_base((_Vector_base<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
                   *)this);
  return this;
}
