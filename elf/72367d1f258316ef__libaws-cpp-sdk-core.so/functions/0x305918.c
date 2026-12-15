// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,std::__cxx11::string&>
// 地址：0x305918
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     allocate_shared<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,std::__cxx11::string&>
               (allocator *param_1,string *param_2)

{
  allocate_shared<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,std::__cxx11::string&>
            (param_1,param_2);
  return;
}
