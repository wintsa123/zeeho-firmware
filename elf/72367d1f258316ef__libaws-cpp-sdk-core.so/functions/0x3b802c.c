// 功能：构造 NoopHistogram 对象。
// 名称：NoopHistogram
// 地址：0x3b802c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopHistogram::NoopHistogram() */

NoopHistogram * __thiscall
smithy::components::tracing::NoopHistogram::NoopHistogram(NoopHistogram *this)

{
  Histogram::Histogram((Histogram *)this);
  *(undefined ***)this = &PTR__NoopHistogram_0065fcf4;
  return this;
}
