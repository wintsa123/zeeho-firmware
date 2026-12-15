// 功能：_Tuple_impl<1, _Result_base::_Deleter>::_M_assign：复制或移动删除器成员。
// 名称：_M_assign<std::__future_base::_Result_base::_Deleter>
// 地址：0x3fd23c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::_Tuple_impl<1u,
   std::__future_base::_Result_base::_Deleter>::_M_assign<std::__future_base::_Result_base::_Deleter>(std::_Tuple_impl<1u,
   std::__future_base::_Result_base::_Deleter>&&) */

void __thiscall
std::_Tuple_impl<1u,std::__future_base::_Result_base::_Deleter>::
_M_assign<std::__future_base::_Result_base::_Deleter>
          (_Tuple_impl<1u,std::__future_base::_Result_base::_Deleter> *this,_Tuple_impl *param_1)

{
  type *ptVar1;

  ptVar1 = (type *)_M_head(param_1);
  forward<std::__future_base::_Result_base::_Deleter>(ptVar1);
  _M_head((_Tuple_impl *)this);
  return;
}
