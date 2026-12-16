// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0xc789e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::Environment*, std::allocator<testing::Environment*> >::end() */

undefined4 __thiscall
std::vector<testing::Environment*,std::allocator<testing::Environment*>>::end
          (vector<testing::Environment*,std::allocator<testing::Environment*>> *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
  ::__normal_iterator((__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
                       *)&local_c,(Environment ***)(this + 4));
  return local_c;
}
