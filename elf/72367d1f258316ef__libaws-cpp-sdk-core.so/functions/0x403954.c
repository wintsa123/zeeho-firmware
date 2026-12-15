// 功能：读取消息 payload 指针：取 headers_len，跳过 16 字节 prelude 与 headers 后返回 payload 起始指针。
// 名称：aws_event_stream_message_payload
// 地址：0x403954
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_stream_message_payload(int param_1)

{
  int iVar1;
  undefined1 auStack_20 [12];
  int local_14;
  undefined1 auStack_10 [4];
  undefined4 local_c;

  local_14 = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("message",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x1f6);
  }
  aws_byte_cursor_from_buf(auStack_10,param_1 + 4);
  iVar1 = aws_event_stream_message_headers_len(local_14);
  aws_byte_cursor_advance(auStack_20,auStack_10,iVar1 + 0xc);
  return local_c;
}
