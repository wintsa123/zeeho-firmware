// 功能：_Iter_pred：执行函数调用运算。
// 名称：operator()
// 地址：0xcef36
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* bool
   __gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<testing::TestProperty*,
   std::vector<testing::TestProperty, std::allocator<testing::TestProperty> > >) */

bool __thiscall
__gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>::operator()
          (_Iter_pred<testing::internal::TestPropertyKeyIs> *this,undefined4 param_2)

{
  undefined1 uVar1;
  TestProperty *pTVar2;
  undefined4 local_18;
  _Iter_pred<testing::internal::TestPropertyKeyIs> *local_14;

  local_18 = param_2;
  local_14 = this;
  pTVar2 = (TestProperty *)
           __normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
           ::operator*((__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>
                        *)&local_18);
  uVar1 = testing::internal::TestPropertyKeyIs::operator()((TestPropertyKeyIs *)this,pTVar2);
  return (bool)uVar1;
}
