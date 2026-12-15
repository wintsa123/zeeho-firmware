// 功能：计算 vector<int> 两个迭代器之间的元素个数（底层指针差除以 sizeof(int)）。
// 名称：operator-
// 地址：0xcf384
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<int*, std::vector<int,
   std::allocator<int> > > const&, __gnu_cxx::__normal_iterator<int*, std::vector<int,
   std::allocator<int> > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base
                            ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)param_1
                            );
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base
                            ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)param_2
                            );
  return iVar2 - *piVar1 >> 2;
}
