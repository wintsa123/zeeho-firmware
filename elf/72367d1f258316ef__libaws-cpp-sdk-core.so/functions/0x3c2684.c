// 功能：析构 NoopHistogram 对象。
// 名称：~NoopHistogram
// 地址：0x3c2684
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopHistogram::~NoopHistogram() */

NoopHistogram * __thiscall
smithy::components::tracing::NoopHistogram::~NoopHistogram(NoopHistogram *this)

{
  *(undefined ***)this = &PTR__NoopHistogram_0065fcf4;
  Histogram::~Histogram((Histogram *)this);
  return this;
}
