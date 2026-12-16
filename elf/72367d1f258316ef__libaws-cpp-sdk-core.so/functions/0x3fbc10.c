// 功能：将调用转交给 lambda。
// 名称：_FUN
// 地址：0x3fbc10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* _FUN() */

void std::
     call_once<void(std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*),std::__future_base::_State_baseV2*,std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*>(std::once_flag&,void(std::__future_base::_State_baseV2::*&&)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*),std::__future_base::_State_baseV2*&&,std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*&&,bool*&&)
     ::{lambda()#2}::_FUN(void)

{
  operator()((_lambda___2_ *)0x0);
  return;
}
