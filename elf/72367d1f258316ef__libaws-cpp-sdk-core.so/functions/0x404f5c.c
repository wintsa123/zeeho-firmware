// 功能：读取 header 的 bytebuf 值：断言 header 非空后转调 aws_event_stream_header_value_as_bytebuf，返回值字节视图。
// 名称：aws_event_stream_header_value_as_bytebuf
// 地址：0x404f5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_stream_header_value_as_bytebuf(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("header",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x454);
  }
  aws_byte_buf_from_array(param_1,*(undefined4 *)(param_2 + 0x84),*(undefined2 *)(param_2 + 0x94));
  return param_1;
}
