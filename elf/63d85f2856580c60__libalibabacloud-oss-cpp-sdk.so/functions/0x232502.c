// 功能：vector：访问末尾元素。
// 名称：back
// 地址：0x232502
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned int, std::allocator<unsigned int> >::back() */

undefined4 __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::back
          (vector<unsigned_int,std::allocator<unsigned_int>> *this)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_c = end(this);
  local_10 = __gnu_cxx::
             __normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
             ::operator-((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                          *)&local_c,1);
  uVar1 = __gnu_cxx::
          __normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>::
          operator*((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                     *)&local_10);
  return uVar1;
}
