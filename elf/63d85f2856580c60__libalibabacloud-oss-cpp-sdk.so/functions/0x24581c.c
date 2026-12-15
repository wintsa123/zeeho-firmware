// 功能：构造 vector 对象。
// 名称：vector<char_const*,void>
// 地址：0x24581c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<char, std::allocator<char> >::vector<char const*, void>(char const*, char const*,
   std::allocator<char> const&) */

vector<char,std::allocator<char>> * __thiscall
std::vector<char,std::allocator<char>>::vector<char_const*,void>
          (vector<char,std::allocator<char>> *this,char *param_1,char *param_2,allocator *param_3)

{
  char *pcVar1;
  char *local_20;
  vector<char,std::allocator<char>> *local_1c;

  local_20 = param_1;
  local_1c = this;
  _Vector_base<char,std::allocator<char>>::_Vector_base
            ((_Vector_base<char,std::allocator<char>> *)this,param_3);
  pcVar1 = local_20;
  __iterator_category<char_const*>(&local_20);
  _M_range_initialize<char_const*>(local_1c,pcVar1,param_2);
  return local_1c;
}
