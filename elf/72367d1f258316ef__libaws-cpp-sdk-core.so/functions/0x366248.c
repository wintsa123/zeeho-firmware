// 功能：EventStreamDecoder：处理 Error 事件。
// 名称：onError
// 地址：0x366248
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamDecoder::onError(aws_event_stream_streaming_decoder*,
   aws_event_stream_message_prelude*, int, char const*, void*) */

void Aws::Utils::Event::EventStreamDecoder::onError
               (aws_event_stream_streaming_decoder *param_1,
               aws_event_stream_message_prelude *param_2,int param_3,char *param_4,void *param_5)

{
  size_t sVar1;
  code *pcVar2;

  EventStreamHandler::SetFailure(param_5);
  EventStreamHandler::SetInternalError(param_5,param_3);
  pcVar2 = *(code **)(*(int *)param_5 + 0x14);
  sVar1 = strlen(param_4);
  (*pcVar2)(param_5,param_4,sVar1);
  (**(code **)(*(int *)param_5 + 0x28))(param_5);
  return;
}
