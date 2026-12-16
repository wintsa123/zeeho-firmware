// 功能：把 const unsigned char* 区间插入 vector<unsigned char> 指定位置，按随机访问迭代器分派到范围插入实现。
// 名称：_M_insert_dispatch<unsigned_char_const*>
// 地址：0x367d66
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::vector<unsigned char, std::allocator<unsigned char> >::_M_insert_dispatch<unsigned char
   const*>(__gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, unsigned char const*, unsigned char const*, std::__false_type)
    */

void std::vector<unsigned_char,std::allocator<unsigned_char>>::
     _M_insert_dispatch<unsigned_char_const*>
               (undefined4 param_1,undefined4 param_2,uchar *param_3,undefined4 param_4)

{
  uchar *local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_24 = param_3;
  local_20 = param_2;
  local_1c = param_1;
  __iterator_category<unsigned_char_const*>(&local_24);
  _M_range_insert<unsigned_char_const*>(local_1c,local_20,param_3,param_4);
  return;
}
