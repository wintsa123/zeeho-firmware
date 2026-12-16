// 功能：析构 DefaultUnderlyingStream 对象。
// 名称：~DefaultUnderlyingStream
// 地址：0x392102
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::DefaultUnderlyingStream::~DefaultUnderlyingStream() */

DefaultUnderlyingStream * __thiscall
Aws::Utils::Stream::DefaultUnderlyingStream::~DefaultUnderlyingStream(DefaultUnderlyingStream *this)

{
  int iVar1;
  streambuf *psVar2;

  *(undefined4 *)this = 0x65ee5c;
  *(undefined4 *)(this + 0xc) = 0x65ee84;
  *(undefined4 *)(this + 8) = 0x65ee70;
  iVar1 = std::ios::rdbuf();
  if (iVar1 != 0) {
    psVar2 = (streambuf *)std::ios::rdbuf();
    Delete<std::streambuf>(psVar2);
  }
  std::iostream::~iostream((iostream *)this);
  std::ios::~ios((ios *)(this + 0xc));
  return this;
}
