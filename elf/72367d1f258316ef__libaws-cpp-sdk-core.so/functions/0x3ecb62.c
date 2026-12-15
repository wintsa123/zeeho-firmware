// 功能：填充初始化 unsigned char 向量：对长度为 n 的未初始化字节区调用 uninitialized_fill_n，以给定 byte 值逐字节构造。
// 名称：_M_fill_initialize
// 地址：0x3ecb62
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, Aws::Crt::StlAllocator<unsigned char> >::_M_fill_initialize(unsigned
   int, unsigned char const&) */

void __thiscall
std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::_M_fill_initialize
          (vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *this,uint param_1,
          uchar *param_2)

{
  StlAllocator *pSVar1;
  uchar *puVar2;

  puVar2 = *(uchar **)(this + 4);
  pSVar1 = (StlAllocator *)
           _Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::_M_get_Tp_allocator
                     ((_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *)this);
  puVar2 = __uninitialized_fill_n_a<unsigned_char*,unsigned_int,unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>
                     (puVar2,param_1,param_2,pSVar1);
  *(uchar **)(this + 8) = puVar2;
  return;
}
