// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<smithy::components::tracing::NoopMeter>>
// 地址：0x3ca3b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<smithy::components::tracing::NoopMeter,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<smithy::components::tracing::NoopMeter>>(std::_Sp_alloc_shared_tag<std::allocator<smithy::components::tracing::NoopMeter>
   >) */

__shared_ptr<smithy::components::tracing::NoopMeter,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<smithy::components::tracing::NoopMeter,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<smithy::components::tracing::NoopMeter>>
          (__shared_ptr<smithy::components::tracing::NoopMeter,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2)

{
  *(undefined4 *)this = 0;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<smithy::components::tracing::NoopMeter,std::allocator<smithy::components::tracing::NoopMeter>>
            (this + 4,this,param_2);
  _M_enable_shared_from_this_with<smithy::components::tracing::NoopMeter,smithy::components::tracing::NoopMeter>
            ((NoopMeter *)this);
  return this;
}
