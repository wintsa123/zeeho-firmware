// 功能：实现 operator()：处理相关业务逻辑；调用 lambda、TEMPNAMEPLACEHOLDERVALUE、operator、__tls_get_addr，操作全局量 PTR_0027bc98。
// 名称：operator()
// 地址：0x17cab4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::call_once<void
   (std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*, bool*), std::__future_base::_State_baseV2*,
   std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*, bool*>(std::once_flag&, void
   (std::__future_base::_State_baseV2::*&&)(std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*, bool*), std::__future_base::_State_baseV2*&&,
   std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*&&,
   bool*&&)::{lambda()#2}::TEMPNAMEPLACEHOLDERVALUE() const */

void __thiscall
std::
call_once<void(std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*),std::__future_base::_State_baseV2*,std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*>(std::once_flag&,void(std::__future_base::_State_baseV2::*&&)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*),std::__future_base::_State_baseV2*&&,std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*&&,bool*&&)
::{lambda()#2}::operator()(_lambda___2_ *this)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__tls_get_addr(&PTR_0027bc98);
  {lambda()#1}::operator()((_lambda___1_ *)*puVar1);
  return;
}
