// 功能：析构 ConcurrentStreamBuf 对象。
// 名称：~ConcurrentStreamBuf
// 地址：0x363b3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ConcurrentStreamBuf::~ConcurrentStreamBuf() */

ConcurrentStreamBuf * __thiscall
Aws::Utils::Stream::ConcurrentStreamBuf::~ConcurrentStreamBuf(ConcurrentStreamBuf *this)

{
  ~ConcurrentStreamBuf(this);
  operator_delete(this);
  return this;
}
