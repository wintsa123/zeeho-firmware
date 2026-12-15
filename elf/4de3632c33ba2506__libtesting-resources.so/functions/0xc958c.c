// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0xc958c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestPartResult, std::allocator<testing::TestPartResult> >::begin() */

undefined4 __thiscall
std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::begin
          (vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<testing::TestPartResult*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
  ::__normal_iterator((__normal_iterator<testing::TestPartResult*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
                       *)&local_c,(TestPartResult **)this);
  return local_c;
}
