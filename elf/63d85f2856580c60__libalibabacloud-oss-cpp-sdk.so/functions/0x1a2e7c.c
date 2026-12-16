// 功能：实现 _M_default_initialize：初始化、分配或创建对象并建立所需关联；调用 _M_get_Tp_allocator、__uninitialized_default_n_a<unsigned_char*,unsigned_int,unsigned_char>，读写参数对象字段，返回处理结果。
// 名称：_M_default_initialize
// 地址：0x1a2e7c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::_M_default_initialize(unsigned int)
    */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_default_initialize
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uint param_1)

{
  allocator *paVar1;
  uchar *puVar2;

  puVar2 = *(uchar **)this;
  paVar1 = (allocator *)
           _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                     ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
  puVar2 = __uninitialized_default_n_a<unsigned_char*,unsigned_int,unsigned_char>
                     (puVar2,param_1,paVar1);
  *(uchar **)(this + 4) = puVar2;
  return;
}
