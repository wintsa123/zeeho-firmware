// 功能：std::call_once 包装：调用底层 pthread_once/平台实现执行一次性初始化函数，返回是否成功。
// 名称：call_once<void(std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*),std::__future_base::_State_baseV2*,std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*>
// 地址：0x3fbc40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::call_once<void
   (std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*, bool*), std::__future_base::_State_baseV2*,
   std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*, bool*>(std::once_flag&, void
   (std::__future_base::_State_baseV2::*&&)(std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*, bool*), std::__future_base::_State_baseV2*&&,
   std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*&&, bool*&&) */

void std::
     call_once<void(std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*),std::__future_base::_State_baseV2*,std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*>
               (once_flag *param_1,_func_void_function_ptr_bool_ptr *param_2,_State_baseV2 **param_3
               ,function **param_4,bool **param_5)

{
  _lambda___1_ *p_Var1;
  undefined4 *puVar2;
  _func_void *p_Var3;
  _func_void_function_ptr_bool_ptr *local_28;
  _State_baseV2 **local_24;
  function **local_20;
  bool **local_1c;
  _lambda___2_ a_Stack_18 [4];
  int local_14;

  local_1c = param_5;
  local_28 = param_2;
  local_24 = param_3;
  local_20 = param_4;
  p_Var1 = __addressof<std::call_once<void(std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*),std::__future_base::_State_baseV2*,std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*>(std::once_flag&,void(std::__future_base::_State_baseV2::*&&)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*),std::__future_base::_State_baseV2*&&,std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*&&,bool*&&)::_lambda()_1_>
                     ((_func_void_function_ptr_bool_ptr *)&local_28);
  puVar2 = (undefined4 *)__tls_get_addr(&PTR_00670a54);
  *puVar2 = p_Var1;
  p_Var3 = call_once(std::once_flag&,void(std::__future_base::_State_baseV2::*&&)(std::function*,bool*),std::__future_base::_State_baseV2*&&,std::function*&&,bool*&&)
           ::{lambda()#2}::operator_cast_to_function_pointer(a_Stack_18);
  puVar2 = (undefined4 *)__tls_get_addr(&PTR_006709f4);
  *puVar2 = p_Var3;
  local_14 = FUN_003fb1a8(param_1,__once_proxy);
  if (local_14 != 0) {
    std::__throw_system_error(local_14);
  }
  return;
}
