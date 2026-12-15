// 功能：计算两个 __normal_iterator<JsonView*> 的间距：返回两迭代器内部的裸指针之差，作为 difference_type。
// 名称：operator-
// 地址：0x3eb4b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::Crt::JsonView*, std::vector<Aws::Crt::JsonView,
   Aws::Crt::StlAllocator<Aws::Crt::JsonView> > >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<Aws::Crt::JsonView*,
   std::vector<Aws::Crt::JsonView, Aws::Crt::StlAllocator<Aws::Crt::JsonView> > > const&,
   __gnu_cxx::__normal_iterator<Aws::Crt::JsonView*, std::vector<Aws::Crt::JsonView,
   Aws::Crt::StlAllocator<Aws::Crt::JsonView> > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<Aws::Crt::JsonView*,std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>>
                  ::base((__normal_iterator<Aws::Crt::JsonView*,std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<Aws::Crt::JsonView*,std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>>
                  ::base((__normal_iterator<Aws::Crt::JsonView*,std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>>
                          *)param_2);
  return iVar2 - *piVar1 >> 2;
}
