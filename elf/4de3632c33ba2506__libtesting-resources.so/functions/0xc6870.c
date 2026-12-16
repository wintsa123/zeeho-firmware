// 功能：vector：按下标访问元素。
// 名称：operator[]
// 地址：0xc6870
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestProperty, std::allocator<testing::TestProperty> >::operator[](unsigned
   int) const */

int __thiscall
std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>::operator[]
          (vector<testing::TestProperty,std::allocator<testing::TestProperty>> *this,uint param_1)

{
  return param_1 * 0x30 + *(int *)this;
}
