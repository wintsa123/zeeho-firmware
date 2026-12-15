// 功能：构造 SimpleIStringStream 对象。
// 名称：SimpleIStringStream
// 地址：0x390ba2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::SimpleIStringStream::SimpleIStringStream() */

SimpleIStringStream * __thiscall
Aws::SimpleIStringStream::SimpleIStringStream(SimpleIStringStream *this)

{
  undefined4 *in_r1;

  std::istream::istream((istream *)this,(streambuf *)(in_r1 + 1));
  *(undefined4 *)this = *in_r1;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[3];
  Utils::Stream::SimpleStreamBuf::SimpleStreamBuf((SimpleStreamBuf *)(this + 8));
  return this;
}
