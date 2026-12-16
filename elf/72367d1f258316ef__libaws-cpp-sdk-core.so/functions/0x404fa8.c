// 功能：读取 header 的 timestamp 值：断言 header 非空并复用 int64 解码得到时间戳。
// 名称：aws_event_stream_header_value_as_timestamp
// 地址：0x404fa8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 aws_event_stream_header_value_as_timestamp(int param_1)

{
  undefined8 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("header",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x459);
  }
  uVar1 = aws_event_stream_header_value_as_int64(param_1);
  return uVar1;
}
