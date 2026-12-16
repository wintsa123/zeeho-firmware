// 功能：EventStreamDecoder：处理 PayloadSegment 事件。
// 名称：onPayloadSegment
// 地址：0x365e30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamDecoder::onPayloadSegment(aws_event_stream_streaming_decoder*,
   aws_byte_buf*, signed char, void*) */

void Aws::Utils::Event::EventStreamDecoder::onPayloadSegment
               (undefined4 param_1,undefined4 *param_2,char param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  ostringstream aoStack_e0 [200];
  int *local_18;
  int *local_14;

  local_14 = param_4;
  if (param_4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handler",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/event/EventStreamDecoder.cpp"
                  ,0x48,
                  "static void Aws::Utils::Event::EventStreamDecoder::onPayloadSegment(aws_event_stream_streaming_decoder*, aws_byte_buf*, int8_t, void*)"
                 );
  }
  if (param_4 == (int *)0x0) {
    local_18 = (int *)Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_e0);
      std::operator<<((ostream *)aoStack_e0,"Payload received, but handler is null.");
      (**(code **)(*local_18 + 0x14))(local_18,2,"Aws::Utils::Event::EventStreamDecoder",aoStack_e0)
      ;
      std::__cxx11::ostringstream::~ostringstream(aoStack_e0);
    }
  }
  else {
    (**(code **)(*param_4 + 0x14))(param_4,param_2[1],*param_2);
    if (param_3 == '\x01') {
      iVar2 = (**(code **)(*local_14 + 0xc))(local_14);
      if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("handler->IsMessageCompleted()",
                      "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/event/EventStreamDecoder.cpp"
                      ,0x53,
                      "static void Aws::Utils::Event::EventStreamDecoder::onPayloadSegment(aws_event_stream_streaming_decoder*, aws_byte_buf*, int8_t, void*)"
                     );
      }
      (**(code **)(*local_14 + 0x28))(local_14);
      (**(code **)(*local_14 + 8))(local_14);
    }
  }
  return;
}
