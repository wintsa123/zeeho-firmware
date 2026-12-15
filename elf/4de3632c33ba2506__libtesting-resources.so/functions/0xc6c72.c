// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0xc6c72
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestPartResult, std::allocator<testing::TestPartResult> >::begin() const */

undefined4 __thiscall
std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::begin
          (vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *this)

{
  undefined4 local_10;
  TestPartResult *local_c;

  local_c = *(TestPartResult **)this;
  __gnu_cxx::
  __normal_iterator<testing::TestPartResult_const*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
  ::__normal_iterator((__normal_iterator<testing::TestPartResult_const*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
                       *)&local_10,&local_c);
  return local_10;
}
