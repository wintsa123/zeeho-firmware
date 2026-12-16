// 功能：析构 SimpleStringStream 对象。
// 名称：~SimpleStringStream
// 地址：0x3ad6e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* virtual thunk to Aws::SimpleStringStream::~SimpleStringStream() */

void __thiscall Aws::SimpleStringStream::~SimpleStringStream(SimpleStringStream *this)

{
  ~SimpleStringStream(this + *(int *)(*(int *)this + -0xc));
  return;
}
