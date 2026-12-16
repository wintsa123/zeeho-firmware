// 功能：读取消息 headers：由缓冲取得 headers 长度后，调用 aws_event_stream_read_headers_from_buffer 解析出 headers 指针。
// 名称：aws_event_stream_message_headers
// 地址：0x40390e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_stream_message_headers(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_28 [8];
  undefined4 local_20;
  int local_1c;
  undefined1 auStack_18 [4];
  undefined4 local_14;

  local_20 = param_2;
  local_1c = param_1;
  aws_byte_cursor_from_buf(auStack_18,param_1 + 4);
  aws_byte_cursor_advance(auStack_28,auStack_18,0xc);
  uVar1 = aws_event_stream_message_headers_len(local_1c);
  uVar1 = aws_event_stream_read_headers_from_buffer(local_20,local_14,uVar1);
  return uVar1;
}
