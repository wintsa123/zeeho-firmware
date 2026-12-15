// 功能：vector：返回元素数量。
// 名称：size
// 地址：0xc01ca
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> >::size() const */

int __thiscall
std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::size
          (vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *this)

{
  return *(int *)(this + 4) - *(int *)this >> 2;
}
