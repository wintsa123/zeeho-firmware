// 功能：构造 SimpleStringStream 对象。
// 名称：SimpleStringStream
// 地址：0x3909fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::SimpleStringStream::SimpleStringStream() */

SimpleStringStream * __thiscall
Aws::SimpleStringStream::SimpleStringStream(SimpleStringStream *this)

{
  undefined4 *in_r1;

  std::iostream::iostream((iostream *)this,(streambuf *)(in_r1 + 1));
  *(undefined4 *)this = *in_r1;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[8];
  *(undefined4 *)(this + 8) = in_r1[9];
  Utils::Stream::SimpleStreamBuf::SimpleStreamBuf((SimpleStreamBuf *)(this + 0xc));
  return this;
}
