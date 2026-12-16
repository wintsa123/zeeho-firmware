// 功能：用标准分配器构造 NoopTracerSpan 共享对象，转发字符串参数（操作名）给构造函数。
// 名称：allocate_shared<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,std::__cxx11::string&>
// 地址：0x3b78ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<smithy::components::tracing::NoopTracerSpan>
   std::allocate_shared<smithy::components::tracing::NoopTracerSpan,
   std::allocator<smithy::components::tracing::NoopTracerSpan>,
   std::__cxx11::string&>(std::allocator<smithy::components::tracing::NoopTracerSpan> const&,
   std::__cxx11::string&) */

allocator *
std::
allocate_shared<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,std::__cxx11::string&>
          (allocator *param_1,string *param_2)

{
  string *psVar1;
  type *in_r2;

  psVar1 = forward<std::__cxx11::string&>(in_r2);
  shared_ptr<smithy::components::tracing::NoopTracerSpan>::
  shared_ptr<std::allocator<smithy::components::tracing::NoopTracerSpan>,std::__cxx11::string&>
            ((shared_ptr<smithy::components::tracing::NoopTracerSpan> *)param_1,param_2,psVar1);
  return param_1;
}
