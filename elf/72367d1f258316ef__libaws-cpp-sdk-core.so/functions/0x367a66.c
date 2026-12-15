// 功能：vector：插入元素。
// 名称：insert<unsigned_char_const*,void>
// 地址：0x367a66
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char, std::allocator<unsigned
   char> > > std::vector<unsigned char, std::allocator<unsigned char> >::insert<unsigned char
   const*, void>(__gnu_cxx::__normal_iterator<unsigned char const*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, unsigned char const*, unsigned char const*) */

undefined4 __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char_const*,void>
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,undefined4 param_2,
          undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_30;
  vector<unsigned_char,std::allocator<unsigned_char>> *local_2c;
  undefined4 local_24;
  undefined4 local_20 [2];
  undefined4 local_18;
  int local_14;

  local_30 = param_2;
  local_2c = this;
  local_24 = cbegin(this);
  local_14 = __gnu_cxx::operator-((__normal_iterator *)&local_30,(__normal_iterator *)&local_24);
  local_20[0] = begin(local_2c);
  uVar1 = __gnu_cxx::
          __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
          ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                       *)local_20,local_14);
  _M_insert_dispatch<unsigned_char_const*>(local_2c,uVar1,param_3,param_4);
  local_18 = begin(local_2c);
  uVar1 = __gnu_cxx::
          __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
          ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                       *)&local_18,local_14);
  return uVar1;
}
