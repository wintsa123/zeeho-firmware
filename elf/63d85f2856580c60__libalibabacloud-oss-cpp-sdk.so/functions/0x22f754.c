// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x22f754
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned int, std::allocator<unsigned int> >::~vector() */

vector<unsigned_int,std::allocator<unsigned_int>> * __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector
          (vector<unsigned_int,std::allocator<unsigned_int>> *this)

{
  allocator *paVar1;
  uint *puVar2;
  uint *puVar3;

  puVar2 = *(uint **)this;
  puVar3 = *(uint **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<unsigned_int,std::allocator<unsigned_int>>::_M_get_Tp_allocator
                     ((_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)this);
  _Destroy<unsigned_int*,unsigned_int>(puVar2,puVar3,paVar1);
  _Vector_base<unsigned_int,std::allocator<unsigned_int>>::~_Vector_base
            ((_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)this);
  return this;
}
