// 功能：经 GOT 槽 0x279bbc 转发到 一次性初始化所使用的回调，本件的实现位于 0x17cae8，实际绑定由动态链接器决定。
// 名称：operator.cast.to.function.pointer
// 地址：0x16915c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_func_void * __thiscall
std::
call_once(std::once_flag&,void(std::__future_base::_State_baseV2::*&&)(std::function*,bool*),std::__future_base::_State_baseV2*&&,std::function*&&,bool*&&)
::{lambda()#2}::operator_cast_to_function_pointer(_lambda___2_ *this)

{
  _func_void *p_Var1;

  p_Var1 = operator_cast_to_function_pointer(this);
  return p_Var1;
}
