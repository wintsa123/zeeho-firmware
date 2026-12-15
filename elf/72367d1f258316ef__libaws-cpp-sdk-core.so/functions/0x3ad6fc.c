// 功能：析构 SimpleIStringStream 对象。
// 名称：~SimpleIStringStream
// 地址：0x3ad6fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::SimpleIStringStream::~SimpleIStringStream() */

SimpleIStringStream * __thiscall
Aws::SimpleIStringStream::~SimpleIStringStream(SimpleIStringStream *this)

{
  *(undefined4 *)this = 0x65f7dc;
  *(undefined4 *)(this + 0x30) = 0x65f7f0;
  Utils::Stream::SimpleStreamBuf::~SimpleStreamBuf((SimpleStreamBuf *)(this + 8));
  std::istream::~istream((istream *)this);
  std::ios::~ios((ios *)(this + 0x30));
  return this;
}
