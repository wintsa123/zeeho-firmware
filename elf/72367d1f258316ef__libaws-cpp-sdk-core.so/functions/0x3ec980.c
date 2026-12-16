// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x3ec980
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, Aws::Crt::StlAllocator<unsigned char> >::vector(unsigned int, unsigned
   char const&, Aws::Crt::StlAllocator<unsigned char> const&) */

vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> * __thiscall
std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::vector
          (vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *this,uint param_1,
          uchar *param_2,StlAllocator *param_3)

{
  uint uVar1;

  uVar1 = _S_check_init_len(param_1,param_3);
  _Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::_Vector_base
            ((_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *)this,uVar1,param_3
            );
  _M_fill_initialize(this,param_1,param_2);
  return this;
}
