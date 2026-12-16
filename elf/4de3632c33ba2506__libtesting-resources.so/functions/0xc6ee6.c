// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0xc6ee6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestInfo*, std::allocator<testing::TestInfo*> >::begin() const */

undefined4 __thiscall
std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::begin
          (vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *this)

{
  undefined4 local_10;
  TestInfo **local_c;

  local_c = *(TestInfo ***)this;
  __gnu_cxx::
  __normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
  ::__normal_iterator((__normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
                       *)&local_10,&local_c);
  return local_10;
}
