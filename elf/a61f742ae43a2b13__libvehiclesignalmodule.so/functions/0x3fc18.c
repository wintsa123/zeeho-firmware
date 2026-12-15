// 功能：析构 SimpleStringStream 对象。
// 名称：~SimpleStringStream
// 地址：0x3fc18
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::SimpleStringStream::~SimpleStringStream() */

SimpleStringStream * __thiscall
Aws::SimpleStringStream::~SimpleStringStream(SimpleStringStream *this)

{
  ~SimpleStringStream(this);
  operator_delete(this);
  return this;
}
