// 功能：析构 EventEncoderStream 对象。
// 名称：~EventEncoderStream
// 地址：0x363a20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventEncoderStream::~EventEncoderStream() */

EventEncoderStream * __thiscall
Aws::Utils::Event::EventEncoderStream::~EventEncoderStream(EventEncoderStream *this)

{
  *(undefined4 *)this = 0x65e318;
  *(undefined4 *)(this + 0xc4) = 0x65e340;
  *(undefined4 *)(this + 8) = 0x65e32c;
  EventStreamEncoder::~EventStreamEncoder((EventStreamEncoder *)(this + 0xa8));
  Stream::ConcurrentStreamBuf::~ConcurrentStreamBuf((ConcurrentStreamBuf *)(this + 0x10));
  std::iostream::~iostream((iostream *)this);
  std::ios::~ios((ios *)(this + 0xc4));
  return this;
}
