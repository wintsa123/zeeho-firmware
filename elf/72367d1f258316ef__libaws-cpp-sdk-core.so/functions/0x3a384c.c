// 功能：构造 TraceSpan 对象。
// 名称：TraceSpan
// 地址：0x3a384c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::TraceSpan::TraceSpan(std::__cxx11::string) */

TraceSpan * __thiscall
smithy::components::tracing::TraceSpan::TraceSpan(TraceSpan *this,string *param_2)

{
  type *ptVar1;

  *(undefined **)this = &DAT_0065fe48;
  ptVar1 = std::move<std::__cxx11::string&>(param_2);
  std::__cxx11::string::string((string *)(this + 4),(string *)ptVar1);
  return this;
}
