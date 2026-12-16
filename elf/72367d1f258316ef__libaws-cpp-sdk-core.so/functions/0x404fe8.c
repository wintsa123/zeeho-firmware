// 功能：读取 header 的 UUID 值：断言 header 非空后用 aws_byte_buf_from_array 返回 16 字节 UUID 视图。
// 名称：aws_event_stream_header_value_as_uuid
// 地址：0x404fe8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_stream_header_value_as_uuid(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("header",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x45e);
  }
  aws_byte_buf_from_array(param_1,param_2 + 0x84,0x10);
  return param_1;
}
