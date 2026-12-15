// 功能：计算 vector<testing::TestProperty> 两个迭代器之间的元素个数（底层指针差除以 sizeof(testing::TestProperty)）。
// 名称：operator-
// 地址：0xcba6c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestProperty*, std::vector<testing::TestProperty,
   std::allocator<testing::TestProperty> > >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<testing::TestProperty*,
   std::vector<testing::TestProperty, std::allocator<testing::TestProperty> > > const&,
   __gnu_cxx::__normal_iterator<testing::TestProperty*, std::vector<testing::TestProperty,
   std::allocator<testing::TestProperty> > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
                  ::base((__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
                  ::base((__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
                          *)param_2);
  return (iVar2 - *piVar1 >> 4) * -0x55555555;
}
