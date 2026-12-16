// 功能：通过过程链接表转发对 std::_Head_base::_Head_base 的调用。
// 名称：_Head_base<smithy::components::tracing::MeterProvider*&>
// 地址：0x302dd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Head_base<0u,smithy::components::tracing::MeterProvider*,false>::
_Head_base<smithy::components::tracing::MeterProvider*&>
          (_Head_base<0u,smithy::components::tracing::MeterProvider*,false> *this,
          MeterProvider **param_1)

{
  _Head_base<smithy::components::tracing::MeterProvider*&>(this,param_1);
  return;
}
