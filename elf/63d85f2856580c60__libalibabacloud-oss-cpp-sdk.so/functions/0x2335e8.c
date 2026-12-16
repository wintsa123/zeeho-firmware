// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2335e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned int, std::allocator<unsigned int> >::end() */

undefined4 __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::end
          (vector<unsigned_int,std::allocator<unsigned_int>> *this)

{
  undefined4 local_c;

  __gnu_cxx::__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
  ::__normal_iterator((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                       *)&local_c,(uint **)(this + 4));
  return local_c;
}
