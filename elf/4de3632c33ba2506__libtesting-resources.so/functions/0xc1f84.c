// 功能：vector：返回元素数量。
// 名称：size
// 地址：0xc1f84
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestProperty, std::allocator<testing::TestProperty> >::size() const */

int __thiscall
std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>::size
          (vector<testing::TestProperty,std::allocator<testing::TestProperty>> *this)

{
  return (*(int *)(this + 4) - *(int *)this >> 4) * -0x55555555;
}
