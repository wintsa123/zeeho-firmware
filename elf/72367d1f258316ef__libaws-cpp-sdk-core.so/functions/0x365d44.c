// 功能：析构 EventStreamDecoder 对象。
// 名称：~EventStreamDecoder
// 地址：0x365d44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamDecoder::~EventStreamDecoder() */

EventStreamDecoder * __thiscall
Aws::Utils::Event::EventStreamDecoder::~EventStreamDecoder(EventStreamDecoder *this)

{
  aws_event_stream_streaming_decoder_clean_up(this);
  return this;
}
