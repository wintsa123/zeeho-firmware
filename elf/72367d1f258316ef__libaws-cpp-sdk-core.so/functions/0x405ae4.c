// 功能：按选项初始化流式解码器：断言 decoder/options.allocator 非空，清零 0x?? 状态并调用 aws_event_stream_streaming_decoder_init_from_options 注册 on_message/on_error 回调。
// 名称：aws_event_stream_streaming_decoder_init_from_options
// 地址：0x405ae4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_event_stream_streaming_decoder_init_from_options(int *param_1,int param_2,int *param_3)

{
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("decoder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x62a);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x62b);
  }
  if (param_3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x62c);
  }
  if (param_3[4] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options->on_error",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x62d);
  }
  if (param_3[2] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options->on_header",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x62e);
  }
  if (*param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options->on_payload_segment",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x62f);
  }
  if (param_3[1] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options->on_prelude",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x630);
  }
  if (param_3[1] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options->on_prelude",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x631);
  }
  FUN_00405a80(param_1);
  *param_1 = param_2;
  param_1[0x36] = param_3[4];
  param_1[0x34] = param_3[2];
  param_1[0x32] = *param_3;
  param_1[0x33] = param_3[1];
  param_1[0x35] = param_3[3];
  param_1[0x37] = param_3[5];
  return;
}
