// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0xc7560
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> >::end() */

undefined4 __thiscall
std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::end
          (vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>> *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
  ::__normal_iterator((__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
                       *)&local_c,(TestEventListener ***)(this + 4));
  return local_c;
}
