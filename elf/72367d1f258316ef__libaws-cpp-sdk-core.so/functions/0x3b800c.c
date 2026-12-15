// 功能：析构 Histogram 对象。
// 名称：~Histogram
// 地址：0x3b800c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::Histogram::~Histogram() */

Histogram * __thiscall smithy::components::tracing::Histogram::~Histogram(Histogram *this)

{
  ~Histogram(this);
  operator_delete(this);
  return this;
}
