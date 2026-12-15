// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<smithy::components::tracing::NoopTracerSpan>,std::__cxx11::string&>
// 地址：0x3c21e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<smithy::components::tracing::NoopTracerSpan>::shared_ptr<std::allocator<smithy::components::tracing::NoopTracerSpan>,
   std::__cxx11::string&>(std::_Sp_alloc_shared_tag<std::allocator<smithy::components::tracing::NoopTracerSpan>
   >, std::__cxx11::string&) */

shared_ptr<smithy::components::tracing::NoopTracerSpan> * __thiscall
std::shared_ptr<smithy::components::tracing::NoopTracerSpan>::
shared_ptr<std::allocator<smithy::components::tracing::NoopTracerSpan>,std::__cxx11::string&>
          (shared_ptr<smithy::components::tracing::NoopTracerSpan> *this,undefined4 param_2,
          type *param_3)

{
  string *psVar1;

  psVar1 = forward<std::__cxx11::string&>(param_3);
  __shared_ptr<smithy::components::tracing::NoopTracerSpan,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<smithy::components::tracing::NoopTracerSpan>,std::__cxx11::string&>
            ((__shared_ptr<smithy::components::tracing::NoopTracerSpan,(__gnu_cxx::_Lock_policy)2> *
             )this,param_2,psVar1);
  return this;
}
