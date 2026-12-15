// 功能：析构 NoopHistogram 对象。
// 名称：~NoopHistogram
// 地址：0x3c26b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopHistogram::~NoopHistogram() */

NoopHistogram * __thiscall
smithy::components::tracing::NoopHistogram::~NoopHistogram(NoopHistogram *this)

{
  ~NoopHistogram(this);
  operator_delete(this);
  return this;
}
