// 功能：构造 EventEncoderStream 对象。
// 名称：EventEncoderStream
// 地址：0x3635c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventEncoderStream::EventEncoderStream(unsigned int) */

EventEncoderStream * __thiscall
Aws::Utils::Event::EventEncoderStream::EventEncoderStream(EventEncoderStream *this,uint param_1)

{
  uint in_r2;

  std::iostream::iostream((iostream *)this,(streambuf *)(param_1 + 4));
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x24);
  Stream::ConcurrentStreamBuf::ConcurrentStreamBuf((ConcurrentStreamBuf *)(this + 0x10),in_r2);
  EventStreamEncoder::EventStreamEncoder((EventStreamEncoder *)(this + 0xa8),(AWSAuthSigner *)0x0);
  return this;
}
