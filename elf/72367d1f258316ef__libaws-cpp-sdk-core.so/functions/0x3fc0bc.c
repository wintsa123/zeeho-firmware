// 功能：构造 function 对象。
// 名称：function<std::__future_base::_State_baseV2::_Setter<void,void>,void,void>
// 地址：0x3fc0bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter>
   ()>::function<std::__future_base::_State_baseV2::_Setter<void, void>, void,
   void>(std::__future_base::_State_baseV2::_Setter<void, void>) */

_Any_data * __thiscall
std::
function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
::function<std::__future_base::_State_baseV2::_Setter<void,void>,void,void>
          (function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
           *this,undefined4 param_2)

{
  function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
  *pfVar1;
  bool bVar2;
  type *ptVar3;
  undefined4 local_18;
  function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
  *local_14;

  local_18 = param_2;
  local_14 = this;
  _Function_base::_Function_base((_Function_base *)this);
  bVar2 = _Function_base::_Base_manager<std::__future_base::_State_baseV2::_Setter<void,void>>::
          _M_not_empty_function<std::__future_base::_State_baseV2::_Setter<void,void>>
                    ((_Setter *)&local_18);
  pfVar1 = local_14;
  if (bVar2) {
    ptVar3 = move<std::__future_base::_State_baseV2::_Setter<void,void>&>((_Setter *)&local_18);
    _Function_base::_Base_manager<std::__future_base::_State_baseV2::_Setter<void,void>>::
    _M_init_functor((_Any_data *)pfVar1,ptVar3);
    *(code **)(local_14 + 0xc) =
         _Function_handler<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>(),std::__future_base::_State_baseV2::_Setter<void,void>>
         ::_M_invoke;
    *(code **)(local_14 + 8) =
         _Function_base::_Base_manager<std::__future_base::_State_baseV2::_Setter<void,void>>::
         _M_manager;
  }
  return (_Any_data *)local_14;
}
