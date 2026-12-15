// 功能：销毁 H1 编码器对象：断言无在途消息且 chunk/trailer 链表为空，清理内嵌 h1 编码消息、释放头块字节缓冲、归还编码器内存
// 名称：FUN_00431eb4
// 地址：0x431eb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00431eb4(int param_1)

{
  char cVar1;

  if (*(int *)(param_1 + 0x1a4) == 1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream->synced_data.api_state != AWS_H1_STREAM_API_STATE_ACTIVE && \"Stream should be complete (or never-activated) when stream destroyed\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_stream.c"
                     ,0x12);
  }
  cVar1 = FUN_004319f2(param_1 + 0x140);
  if ((cVar1 != '\x01') || (cVar1 = FUN_004319f2(param_1 + 400), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_empty(&stream->thread_data.pending_chunk_list) && aws_linked_list_empty(&stream->synced_data.pending_chunk_list) && \"Chunks should be marked complete before stream destroyed\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_stream.c"
                     ,0x15);
  }
  aws_h1_encoder_message_clean_up(param_1 + 0xf8);
  aws_byte_buf_clean_up(param_1 + 300);
  aws_mem_release(*(undefined4 *)(param_1 + 4),param_1);
  return;
}
