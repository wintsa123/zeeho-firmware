// 功能：_Base_manager：取得内部指针。
// 名称：_M_get_pointer
// 地址：0x3d08dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#1}>::_M_get_pointer(std::_Any_data
   const&) */

_lambda___1_ *
std::_Function_base::
_Base_manager<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#1}>::
_M_get_pointer(_Any_data *param_1)

{
  _lambda___1_ *p_Var1;

  p_Var1 = _Any_data::
           _M_access<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_1_>
                     (param_1);
  p_Var1 = __addressof<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_1_const>
                     (p_Var1);
  return p_Var1;
}
