// 功能：_Function_handler：调用所包装的可调用对象。
// 名称：_M_invoke
// 地址：0x3fc8ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_handler<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> (), std::__future_base::_State_baseV2::_Setter<void,
   void> >::_M_invoke(std::_Any_data const&) */

_Function_handler<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>(),std::__future_base::_State_baseV2::_Setter<void,void>>
* __thiscall
std::
_Function_handler<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>(),std::__future_base::_State_baseV2::_Setter<void,void>>
::_M_invoke(_Function_handler<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>(),std::__future_base::_State_baseV2::_Setter<void,void>>
            *this,_Any_data *param_1)

{
  _Setter<void,void> a_Stack_c [4];

  _Function_base::_Base_manager<std::__future_base::_State_baseV2::_Setter<void,void>>::
  _M_get_pointer(param_1);
  __future_base::_State_baseV2::_Setter<void,void>::operator()(a_Stack_c);
  unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
  unique_ptr<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter,void>
            ((unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
              *)this,(unique_ptr *)a_Stack_c);
  unique_ptr<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>::
  ~unique_ptr((unique_ptr<std::__future_base::_Result<void>,std::__future_base::_Result_base::_Deleter>
               *)a_Stack_c);
  return this;
}
