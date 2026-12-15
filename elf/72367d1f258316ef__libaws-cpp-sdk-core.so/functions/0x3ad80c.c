// 功能：析构 SimpleOStringStream 对象。
// 名称：~SimpleOStringStream
// 地址：0x3ad80c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::SimpleOStringStream::~SimpleOStringStream() */

SimpleOStringStream * __thiscall
Aws::SimpleOStringStream::~SimpleOStringStream(SimpleOStringStream *this)

{
  ~SimpleOStringStream(this);
  operator_delete(this);
  return this;
}
