// 功能：按迭代器类别分派，转调 TestProperty 随机访问版 __find_if 查找第一个满足 TestPropertyKeyIs 谓词的元素。
// 名称：__find_if<__gnu_cxx::__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>,__gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>>
// 地址：0xc6960
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestProperty*, std::vector<testing::TestProperty,
   std::allocator<testing::TestProperty> > >
   std::__find_if<__gnu_cxx::__normal_iterator<testing::TestProperty*,
   std::vector<testing::TestProperty, std::allocator<testing::TestProperty> > >,
   __gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>
   >(__gnu_cxx::__normal_iterator<testing::TestProperty*, std::vector<testing::TestProperty,
   std::allocator<testing::TestProperty> > >, __gnu_cxx::__normal_iterator<testing::TestProperty*,
   std::vector<testing::TestProperty, std::allocator<testing::TestProperty> > >,
   __gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>) */

undefined4
std::
__find_if<__gnu_cxx::__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>,__gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>>
          (undefined4 param_1,undefined4 param_2,_Iter_pred *param_3)

{
  undefined4 uVar1;
  undefined4 local_34 [2];
  _Iter_pred<testing::internal::TestPropertyKeyIs> a_Stack_2c [32];

  local_34[0] = param_1;
  __gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>::_Iter_pred(a_Stack_2c,param_3)
  ;
  __iterator_category<__gnu_cxx::__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>>
            ((__normal_iterator *)local_34);
  uVar1 = __find_if<__gnu_cxx::__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>,__gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>>
                    (local_34[0],param_2,a_Stack_2c);
  __gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>::~_Iter_pred(a_Stack_2c);
  return uVar1;
}
