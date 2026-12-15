// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0xc716c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestInfo*, std::allocator<testing::TestInfo*> >::end() */

undefined4 __thiscall
std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::end
          (vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<testing::TestInfo**,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
  ::__normal_iterator((__normal_iterator<testing::TestInfo**,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
                       *)&local_c,(TestInfo ***)(this + 4));
  return local_c;
}
