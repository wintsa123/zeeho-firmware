// 功能：读取 header 名称：断言 header 非空后用 aws_byte_buf_from_array 返回 name 字节视图（header 首字节为长度）。
// 名称：aws_event_stream_header_name
// 地址：0x404d90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_stream_header_name(undefined4 param_1,undefined1 *param_2)

{
  if (param_2 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("header",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x42b);
  }
  aws_byte_buf_from_array(param_1,param_2 + 1,*param_2);
  return param_1;
}
