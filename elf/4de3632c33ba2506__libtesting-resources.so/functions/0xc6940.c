// 功能：构造 _Iter_pred 对象。
// 名称：_Iter_pred
// 地址：0xc6940
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>::_Iter_pred(__gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>
   const&) */

_Iter_pred<testing::internal::TestPropertyKeyIs> * __thiscall
__gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>::_Iter_pred
          (_Iter_pred<testing::internal::TestPropertyKeyIs> *this,_Iter_pred *param_1)

{
  testing::internal::TestPropertyKeyIs::TestPropertyKeyIs
            ((TestPropertyKeyIs *)this,(TestPropertyKeyIs *)param_1);
  return this;
}
