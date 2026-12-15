// 功能：tuple：执行赋值操作。
// 名称：operator=
// 地址：0x17fe0e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::tuple<std::__future_base::_Result_base*,
   std::__future_base::_Result_base::_Deleter>::TEMPNAMEPLACEHOLDERVALUE(std::tuple<std::__future_base::_Result_base*,
   std::__future_base::_Result_base::_Deleter>&&) */

tuple<std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter> * __thiscall
std::tuple<std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter>::operator=
          (tuple<std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter> *this
          ,tuple *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::tuple<std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter>&>
                     (param_1);
  _Tuple_impl<0u,std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter>::
  _M_assign<std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter>
            ((_Tuple_impl<0u,std::__future_base::_Result_base*,std::__future_base::_Result_base::_Deleter>
              *)this,(_Tuple_impl *)ptVar1);
  return this;
}
