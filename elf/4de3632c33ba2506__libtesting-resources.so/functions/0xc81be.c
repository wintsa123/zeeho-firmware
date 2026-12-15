// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0xc81be
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::Environment*, std::allocator<testing::Environment*> >::end() const */

undefined4 __thiscall
std::vector<testing::Environment*,std::allocator<testing::Environment*>>::end
          (vector<testing::Environment*,std::allocator<testing::Environment*>> *this)

{
  undefined4 local_10;
  Environment **local_c;

  local_c = *(Environment ***)(this + 4);
  __gnu_cxx::
  __normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
  ::__normal_iterator((__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
                       *)&local_10,&local_c);
  return local_10;
}
