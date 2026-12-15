// 功能：back_insert_iterator：执行赋值操作。
// 名称：operator=
// 地址：0x364d5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::back_insert_iterator<std::vector<unsigned char, std::allocator<unsigned char> >
   >::TEMPNAMEPLACEHOLDERVALUE(unsigned char&&) */

back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>> * __thiscall
std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>::operator=
          (back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>> *this,
          uchar *param_1)

{
  type *ptVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;

  this_00 = *(vector<unsigned_char,std::allocator<unsigned_char>> **)this;
  ptVar1 = move<unsigned_char&>(param_1);
  vector<unsigned_char,std::allocator<unsigned_char>>::push_back(this_00,(uchar *)ptVar1);
  return this;
}
