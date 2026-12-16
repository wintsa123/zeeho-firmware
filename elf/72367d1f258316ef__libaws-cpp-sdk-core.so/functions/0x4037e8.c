// 功能：从输入缓冲区复制并解析 event stream 消息：先用 aws_byte_buf_init_copy 复制整个消息字节，再调用 aws_event_stream_message_from_buffer 解析。
// 名称：aws_event_stream_message_from_buffer_copy
// 地址：0x4037e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_event_stream_message_from_buffer_copy
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = aws_event_stream_message_from_buffer(param_1,param_2,param_3);
  if (iVar1 == 0) {
    aws_byte_buf_init_copy(param_1 + 1,param_2,param_3);
    *param_1 = param_2;
    iVar1 = 0;
  }
  return iVar1;
}
