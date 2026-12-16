// 功能：析构 DefaultUnderlyingStream 对象。
// 名称：~DefaultUnderlyingStream
// 地址：0x39207c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::DefaultUnderlyingStream::~DefaultUnderlyingStream() */

DefaultUnderlyingStream * __thiscall
Aws::Utils::Stream::DefaultUnderlyingStream::~DefaultUnderlyingStream(DefaultUnderlyingStream *this)

{
  int iVar1;
  streambuf *psVar2;
  undefined4 *in_r1;

  *(undefined4 *)this = *in_r1;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[8];
  *(undefined4 *)(this + 8) = in_r1[9];
  iVar1 = std::ios::rdbuf();
  if (iVar1 != 0) {
    psVar2 = (streambuf *)std::ios::rdbuf();
    Delete<std::streambuf>(psVar2);
  }
  std::iostream::~iostream((iostream *)this);
  return this;
}
