// 功能：vector：执行赋值操作。
// 名称：operator=
// 地址：0x2c0d4c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<unsigned char, std::allocator<unsigned char> >&&) */

vector<unsigned_char,std::allocator<unsigned_char>> * __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,vector *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::vector<unsigned_char,std::allocator<unsigned_char>>&>(param_1);
  _M_move_assign(this,ptVar1);
  return this;
}
