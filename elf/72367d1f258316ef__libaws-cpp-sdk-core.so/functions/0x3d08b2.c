// 功能：用 NoopTelemetryProvider::CreateProvider 的 lambda#1 的右值闭包初始化 std::function 的 _Any_data：先 std::move 源闭包，再取 _Any_data 槽地址并以 placement new（operator new(1,槽地址) 形式）就地构造闭包，不额外堆分配。
// 名称：_M_init_functor
// 地址：0x3d08b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#1}>::_M_init_functor(std::_Any_data&,
   smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#1}&&,
   std::integral_constant<bool, true>) */

void std::_Function_base::
     _Base_manager<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#1}>
     ::_M_init_functor(_Any_data *param_1,_lambda___1_ *param_2)

{
  void *pvVar1;

  move<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_1_&>(param_2)
  ;
  pvVar1 = (void *)_Any_data::_M_access(param_1);
  operator_new(1,pvVar1);
  return;
}
