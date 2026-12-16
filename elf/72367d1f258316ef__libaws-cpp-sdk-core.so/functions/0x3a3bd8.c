// 功能：创建名为给定 name 的 NoopTracerSpan 共享对象并返回，作为无操作 span。
// 名称：CreateSpan
// 地址：0x3a3bd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopTracer::CreateSpan(std::__cxx11::string,
   std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&,
   smithy::components::tracing::SpanKind) */

shared_ptr<smithy::components::tracing::TraceSpan> *
smithy::components::tracing::NoopTracer::CreateSpan
          (shared_ptr<smithy::components::tracing::TraceSpan> *param_1,undefined4 param_2,
          string *param_3)

{
  Aws aAStack_10 [8];

  Aws::MakeShared<smithy::components::tracing::NoopTracerSpan,std::__cxx11::string&>
            (aAStack_10,"NO_OP",param_3);
  std::shared_ptr<smithy::components::tracing::TraceSpan>::
  shared_ptr<smithy::components::tracing::NoopTracerSpan,void>(param_1,(shared_ptr *)aAStack_10);
  std::shared_ptr<smithy::components::tracing::NoopTracerSpan>::~shared_ptr
            ((shared_ptr<smithy::components::tracing::NoopTracerSpan> *)aAStack_10);
  return param_1;
}
