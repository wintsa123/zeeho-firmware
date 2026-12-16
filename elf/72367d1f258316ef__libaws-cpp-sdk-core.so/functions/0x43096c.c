// 功能：清理 H1 编码消息：释放 body input stream、回收头块字节缓冲、销毁 trailer 结构，并把 0x30 字节的消息描述清零
// 名称：aws_h1_encoder_message_clean_up
// 地址：0x43096c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_h1_encoder_message_clean_up(void *param_1)

{
  aws_input_stream_release(*(undefined4 *)((int)param_1 + 0x10));
  aws_byte_buf_clean_up(param_1);
  aws_h1_trailer_destroy(*(undefined4 *)((int)param_1 + 0x18));
  memset(param_1,0,0x30);
  return;
}
