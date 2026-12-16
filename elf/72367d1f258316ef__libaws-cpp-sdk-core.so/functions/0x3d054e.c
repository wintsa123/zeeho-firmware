// 功能：构造 _Head_base 对象。
// 名称：_Head_base<smithy::components::tracing::Histogram*&>
// 地址：0x3d054e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u, smithy::components::tracing::Histogram*,
   false>::_Head_base<smithy::components::tracing::Histogram*&>(smithy::components::tracing::Histogram*&)
    */

_Head_base<0u,smithy::components::tracing::Histogram*,false> * __thiscall
std::_Head_base<0u,smithy::components::tracing::Histogram*,false>::
_Head_base<smithy::components::tracing::Histogram*&>
          (_Head_base<0u,smithy::components::tracing::Histogram*,false> *this,Histogram **param_1)

{
  Histogram **ppHVar1;

  ppHVar1 = forward<smithy::components::tracing::Histogram*&>((type *)param_1);
  *(Histogram **)this = *ppHVar1;
  return this;
}
