// 功能：返回 NoopTracerProvider 内预置的共享 NoopTracer 指针。
// 名称：GetTracer
// 地址：0x3a3d14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopTracerProvider::GetTracer(std::__cxx11::string,
   std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&) */

shared_ptr<smithy::components::tracing::Tracer> *
smithy::components::tracing::NoopTracerProvider::GetTracer
          (shared_ptr<smithy::components::tracing::Tracer> *param_1,int param_2)

{
  std::shared_ptr<smithy::components::tracing::Tracer>::
  shared_ptr<smithy::components::tracing::NoopTracer,void>(param_1,(shared_ptr *)(param_2 + 4));
  return param_1;
}
