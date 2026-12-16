// 功能：构造 NoopTracerSpan 对象。
// 名称：NoopTracerSpan
// 地址：0x3a3af8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopTracerSpan::NoopTracerSpan(std::__cxx11::string const&) */

NoopTracerSpan * __thiscall
smithy::components::tracing::NoopTracerSpan::NoopTracerSpan(NoopTracerSpan *this,string *param_1)

{
  string asStack_28 [24];

  std::__cxx11::string::string(asStack_28,param_1);
  TraceSpan::TraceSpan((TraceSpan *)this,asStack_28);
  std::__cxx11::string::~string(asStack_28);
  *(undefined ***)this = &PTR__NoopTracerSpan_0065fd6c;
  return this;
}
