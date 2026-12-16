// 功能：构造 _Head_base 对象。
// 名称：_Head_base<smithy::components::tracing::GaugeHandle*&>
// 地址：0x3d0306
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u, smithy::components::tracing::GaugeHandle*,
   false>::_Head_base<smithy::components::tracing::GaugeHandle*&>(smithy::components::tracing::GaugeHandle*&)
    */

_Head_base<0u,smithy::components::tracing::GaugeHandle*,false> * __thiscall
std::_Head_base<0u,smithy::components::tracing::GaugeHandle*,false>::
_Head_base<smithy::components::tracing::GaugeHandle*&>
          (_Head_base<0u,smithy::components::tracing::GaugeHandle*,false> *this,
          GaugeHandle **param_1)

{
  GaugeHandle **ppGVar1;

  ppGVar1 = forward<smithy::components::tracing::GaugeHandle*&>((type *)param_1);
  *(GaugeHandle **)this = *ppGVar1;
  return this;
}
