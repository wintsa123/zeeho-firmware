// 功能：通过过程链接表转发对 std::_Head_base::_Head_base 的调用。
// 名称：_Head_base<smithy::components::tracing::MonotonicCounter*&>
// 地址：0x30e7e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Head_base<0u,smithy::components::tracing::MonotonicCounter*,false>::
_Head_base<smithy::components::tracing::MonotonicCounter*&>
          (_Head_base<0u,smithy::components::tracing::MonotonicCounter*,false> *this,
          MonotonicCounter **param_1)

{
  _Head_base<smithy::components::tracing::MonotonicCounter*&>(this,param_1);
  return;
}
