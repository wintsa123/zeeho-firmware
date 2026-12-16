// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0xc6c9a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestPartResult, std::allocator<testing::TestPartResult> >::end() const */

undefined4 __thiscall
std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::end
          (vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *this)

{
  undefined4 local_10;
  TestPartResult *local_c;

  local_c = *(TestPartResult **)(this + 4);
  __gnu_cxx::
  __normal_iterator<testing::TestPartResult_const*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
  ::__normal_iterator((__normal_iterator<testing::TestPartResult_const*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
                       *)&local_10,&local_c);
  return local_10;
}
