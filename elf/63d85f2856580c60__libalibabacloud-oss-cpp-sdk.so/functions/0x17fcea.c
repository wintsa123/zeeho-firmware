// 功能：实现 __invoke_impl<void,void(std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::…：解析输入并执行相应处理流程；根据条件分支处理。
// 名称：__invoke_impl<void,void(std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*),std::__future_base::_State_baseV2*,std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*>
// 地址：0x17fcea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__invoke_impl<void, void
   (std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*, bool*), std::__future_base::_State_baseV2*,
   std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*, bool*>(std::__invoke_memfun_deref, void
   (std::__future_base::_State_baseV2::*&&)(std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*, bool*), std::__future_base::_State_baseV2*&&,
   std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*&&, bool*&&) */

void std::
     __invoke_impl<void,void(std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*),std::__future_base::_State_baseV2*,std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*>
               (undefined4 param_1,int *param_2,type *param_3,type *param_4,type *param_5)

{
  _State_baseV2 **pp_Var1;
  function **ppfVar2;
  bool **ppbVar3;
  int iVar4;
  _State_baseV2 *p_Var5;
  code *pcVar6;
  function *pfVar7;

  pp_Var1 = forward<std::__future_base::_State_baseV2*>(param_3);
  p_Var5 = *pp_Var1;
  iVar4 = param_2[1];
  if ((param_2[1] & 1U) == 0) {
    pcVar6 = (code *)*param_2;
  }
  else {
    pcVar6 = *(code **)(*(int *)(p_Var5 + (param_2[1] >> 1)) + *param_2);
  }
  ppfVar2 = forward<std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*>
                      (param_4);
  pfVar7 = *ppfVar2;
  ppbVar3 = forward<bool*>(param_5);
  (*pcVar6)(p_Var5 + (iVar4 >> 1),pfVar7,*ppbVar3);
  return;
}
