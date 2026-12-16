// 功能：std：查找 if。
// 名称：find_if<std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>,testing::internal::TestSuiteNameIs>
// 地址：0xc2fb2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,
   std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > > >
   std::find_if<std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,
   std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > > >,
   testing::internal::TestSuiteNameIs>(std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,
   std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > > >,
   std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,
   std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > > >,
   testing::internal::TestSuiteNameIs) */

undefined4
std::
find_if<std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>,testing::internal::TestSuiteNameIs>
          (undefined4 param_1,reverse_iterator *param_2,reverse_iterator *param_3,
          TestSuiteNameIs *param_4)

{
  reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
  arStack_40 [4];
  reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
  arStack_3c [4];
  __ops a_Stack_38 [24];
  TestSuiteNameIs aTStack_20 [24];

  reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
  ::reverse_iterator(arStack_40,param_2);
  reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
  ::reverse_iterator(arStack_3c,param_3);
  testing::internal::TestSuiteNameIs::TestSuiteNameIs(aTStack_20,param_4);
  __gnu_cxx::__ops::__pred_iter<testing::internal::TestSuiteNameIs>(a_Stack_38,aTStack_20);
  __find_if<std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>,__gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>>
            (param_1,arStack_40,arStack_3c,a_Stack_38);
  __gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>::~_Iter_pred
            ((_Iter_pred<testing::internal::TestSuiteNameIs> *)a_Stack_38);
  testing::internal::TestSuiteNameIs::~TestSuiteNameIs(aTStack_20);
  return param_1;
}
