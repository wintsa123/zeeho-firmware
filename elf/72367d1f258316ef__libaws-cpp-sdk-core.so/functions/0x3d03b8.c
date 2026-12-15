// 功能：构造 _Head_base 对象。
// 名称：_Head_base<smithy::components::tracing::UpDownCounter*&>
// 地址：0x3d03b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u, smithy::components::tracing::UpDownCounter*,
   false>::_Head_base<smithy::components::tracing::UpDownCounter*&>(smithy::components::tracing::UpDownCounter*&)
    */

_Head_base<0u,smithy::components::tracing::UpDownCounter*,false> * __thiscall
std::_Head_base<0u,smithy::components::tracing::UpDownCounter*,false>::
_Head_base<smithy::components::tracing::UpDownCounter*&>
          (_Head_base<0u,smithy::components::tracing::UpDownCounter*,false> *this,
          UpDownCounter **param_1)

{
  UpDownCounter **ppUVar1;

  ppUVar1 = forward<smithy::components::tracing::UpDownCounter*&>((type *)param_1);
  *(UpDownCounter **)this = *ppUVar1;
  return this;
}
