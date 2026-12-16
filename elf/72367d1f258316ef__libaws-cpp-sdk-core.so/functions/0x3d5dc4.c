// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<>
// 地址：0x3d5dc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<smithy::components::tracing::NoopMeter,
   std::allocator<smithy::components::tracing::NoopMeter>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>(std::allocator<smithy::components::tracing::NoopMeter>)
    */

_Sp_counted_ptr_inplace<smithy::components::tracing::NoopMeter,std::allocator<smithy::components::tracing::NoopMeter>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<smithy::components::tracing::NoopMeter,std::allocator<smithy::components::tracing::NoopMeter>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<>
          (_Sp_counted_ptr_inplace<smithy::components::tracing::NoopMeter,std::allocator<smithy::components::tracing::NoopMeter>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2)

{
  NoopMeter *pNVar1;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065f6b8;
  allocator<smithy::components::tracing::NoopMeter>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<smithy::components::tracing::NoopMeter>::~allocator
            ((allocator<smithy::components::tracing::NoopMeter> *)aaStack_14);
  pNVar1 = (NoopMeter *)_M_ptr(this);
  allocator_traits<std::allocator<smithy::components::tracing::NoopMeter>>::
  construct<smithy::components::tracing::NoopMeter>(param_2,pNVar1);
  return this;
}
