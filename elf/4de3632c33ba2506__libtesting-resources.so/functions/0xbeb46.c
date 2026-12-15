// 功能：vector：按下标访问元素。
// 名称：operator[]
// 地址：0xbeb46
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> >::operator[](unsigned int)
   const */

int __thiscall
std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::operator[]
          (vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *this,uint param_1)

{
  return param_1 * 4 + *(int *)this;
}
