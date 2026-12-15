// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x1d684c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<void*, std::allocator<void*> >::~vector() */

vector<void*,std::allocator<void*>> * __thiscall
std::vector<void*,std::allocator<void*>>::~vector(vector<void*,std::allocator<void*>> *this)

{
  allocator *paVar1;
  void **ppvVar2;
  void **ppvVar3;

  ppvVar2 = *(void ***)this;
  ppvVar3 = *(void ***)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<void*,std::allocator<void*>>::_M_get_Tp_allocator
                     ((_Vector_base<void*,std::allocator<void*>> *)this);
  _Destroy<void**,void*>(ppvVar2,ppvVar3,paVar1);
  _Vector_base<void*,std::allocator<void*>>::~_Vector_base
            ((_Vector_base<void*,std::allocator<void*>> *)this);
  return this;
}
