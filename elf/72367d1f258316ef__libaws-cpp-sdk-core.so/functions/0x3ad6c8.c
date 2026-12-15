// 功能：析构 SimpleStringStream 对象。
// 名称：~SimpleStringStream
// 地址：0x3ad6c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::SimpleStringStream::~SimpleStringStream() */

SimpleStringStream * __thiscall
Aws::SimpleStringStream::~SimpleStringStream(SimpleStringStream *this)

{
  ~SimpleStringStream(this);
  operator_delete(this);
  return this;
}
