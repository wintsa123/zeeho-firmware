// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<smithy::components::tracing::NoopTracerSpan,std::__cxx11::string&>
// 地址：0x2fb380
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<smithy::components::tracing::NoopTracerSpan>>::
     construct<smithy::components::tracing::NoopTracerSpan,std::__cxx11::string&>
               (allocator *param_1,NoopTracerSpan *param_2,string *param_3)

{
  construct<smithy::components::tracing::NoopTracerSpan,std::__cxx11::string&>
            (param_1,param_2,param_3);
  return;
}
