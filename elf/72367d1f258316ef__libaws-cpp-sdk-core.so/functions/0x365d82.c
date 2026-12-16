// 功能：EventStreamDecoder::Pump：把输入字节数组送入事件流解析器，驱动解码并派发完整事件消息。（参数：Aws::Utils::Array<unsigned char> const&, unsigned int）
// 名称：Pump
// 地址：0x365d82
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamDecoder::Pump(Aws::Utils::Array<unsigned char> const&, unsigned
   int) */

void __thiscall
Aws::Utils::Event::EventStreamDecoder::Pump(EventStreamDecoder *this,Array *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined1 auStack_18 [16];

  uVar1 = Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)param_1);
  aws_byte_buf_from_array(auStack_18,uVar1,param_2);
  aws_event_stream_streaming_decoder_pump(this,auStack_18);
  return;
}
