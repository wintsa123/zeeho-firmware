// 功能：EventStreamDecoder：处理 HeaderReceived 事件。
// 名称：onHeaderReceived
// 地址：0x3660bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamDecoder::onHeaderReceived(aws_event_stream_streaming_decoder*,
   aws_event_stream_message_prelude*, aws_event_stream_header_value_pair*, void*) */

void Aws::Utils::Event::EventStreamDecoder::onHeaderReceived
               (aws_event_stream_streaming_decoder *param_1,
               aws_event_stream_message_prelude *param_2,aws_event_stream_header_value_pair *param_3
               ,void *param_4)

{
  aws_event_stream_header_value_pair aVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  code *pcVar5;
  aws_event_stream_header_value_pair *paVar6;
  ostringstream aoStack_11c [200];
  string asStack_54 [24];
  allocator aaStack_3c [4];
  EventHeaderValue aEStack_38 [24];
  int *local_20;
  int *local_1c;

  local_1c = param_4;
  if (param_4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handler",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/event/EventStreamDecoder.cpp"
                  ,0x7f,
                  "static void Aws::Utils::Event::EventStreamDecoder::onHeaderReceived(aws_event_stream_streaming_decoder*, aws_event_stream_message_prelude*, aws_event_stream_header_value_pair*, void*)"
                 );
  }
  if (param_4 == (void *)0x0) {
    local_20 = (int *)Logging::GetLogSystem();
    if ((local_20 == (int *)0x0) || (iVar4 = (**(code **)(*local_20 + 8))(local_20), iVar4 < 2)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (bVar3) {
      std::__cxx11::ostringstream::ostringstream(aoStack_11c);
      std::operator<<((ostream *)aoStack_11c,"Header received, but handler is null.");
      (**(code **)(*local_20 + 0x14))
                (local_20,2,"Aws::Utils::Event::EventStreamDecoder",aoStack_11c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_11c);
    }
  }
  else {
    pcVar5 = *(code **)(*(int *)param_4 + 0x20);
    paVar6 = param_3 + 1;
    aVar1 = *param_3;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_54,(char *)paVar6,(uint)(byte)aVar1,aaStack_3c);
    aVar1 = *param_3;
    uVar2 = *(ushort *)(param_3 + 0x94);
    EventHeaderValue::EventHeaderValue(aEStack_38,param_3);
    (*pcVar5)(local_1c,asStack_54,(byte)aVar1 + 4 + (uint)uVar2,aEStack_38,param_4,param_3,param_2,
              param_1);
    EventHeaderValue::~EventHeaderValue(aEStack_38);
    std::__cxx11::string::~string(asStack_54);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
    iVar4 = (**(code **)(*local_1c + 0xc))(local_1c);
    if (iVar4 != 0) {
      (**(code **)(*local_1c + 0x28))(local_1c);
      (**(code **)(*local_1c + 8))(local_1c);
    }
  }
  return;
}
