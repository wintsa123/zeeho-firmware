// 功能：设置消息体输入流：释放旧流引用，保存新流并在非空时增加其引用
// 名称：aws_http_message_set_body_stream
// 地址：0x44f47c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_message_set_body_stream(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("message",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x306);
  }
  aws_input_stream_release(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = param_2;
  if (*(int *)(param_1 + 8) != 0) {
    aws_input_stream_acquire(*(undefined4 *)(param_1 + 8));
  }
  return;
}
