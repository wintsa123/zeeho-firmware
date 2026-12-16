// 功能：构造 EventDecoderStream 对象。
// 名称：EventDecoderStream
// 地址：0x36341e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventDecoderStream::EventDecoderStream(Aws::Utils::Event::EventStreamDecoder&,
   unsigned int) */

EventDecoderStream * __thiscall
Aws::Utils::Event::EventDecoderStream::EventDecoderStream
          (EventDecoderStream *this,EventStreamDecoder *param_1,uint param_2)

{
  std::ios::ios((ios *)(this + 0x110));
  std::iostream::iostream((iostream *)this,(streambuf *)&PTR_DAT_0065e250);
  *(undefined4 *)this = 0x65e21c;
  *(undefined4 *)(this + 0x110) = 0x65e244;
  *(undefined4 *)(this + 8) = 0x65e230;
  EventStreamBuf::EventStreamBuf((EventStreamBuf *)(this + 0xc),param_1,param_2);
  return this;
}
