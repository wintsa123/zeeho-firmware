// 功能：EventStreamDecoder：处理 PreludeReceived 事件。
// 名称：onPreludeReceived
// 地址：0x365f6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamDecoder::onPreludeReceived(aws_event_stream_streaming_decoder*,
   aws_event_stream_message_prelude*, void*) */

void Aws::Utils::Event::EventStreamDecoder::onPreludeReceived
               (aws_event_stream_streaming_decoder *param_1,
               aws_event_stream_message_prelude *param_2,void *param_3)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  ostringstream aoStack_e0 [200];
  int *local_18;
  int *local_14;

  local_14 = param_3;
  (**(code **)(*(int *)param_3 + 8))(param_3);
  if (*(int *)(param_2 + 4) + 0x10U <= *(uint *)param_2) {
    (**(code **)(*local_14 + 0x10))
              (local_14,*(undefined4 *)param_2,*(undefined4 *)(param_2 + 4),
               (*(int *)param_2 - *(int *)(param_2 + 4)) + -0x10);
    local_18 = (int *)Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 6)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_e0);
      poVar3 = std::operator<<((ostream *)aoStack_e0,
                               "Message received, the expected length of the message is: ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(uint *)param_2);
      poVar3 = std::operator<<(poVar3," bytes, and the expected length of the header is: ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(uint *)(param_2 + 4));
      std::operator<<(poVar3," bytes");
      (**(code **)(*local_18 + 0x14))(local_18,6,"Aws::Utils::Event::EventStreamDecoder",aoStack_e0)
      ;
      std::__cxx11::ostringstream::~ostringstream(aoStack_e0);
    }
    iVar2 = (**(code **)(*local_14 + 0xc))(local_14);
    if (iVar2 != 0) {
      (**(code **)(*local_14 + 0x28))(local_14);
      (**(code **)(*local_14 + 8))(local_14);
    }
  }
  return;
}
