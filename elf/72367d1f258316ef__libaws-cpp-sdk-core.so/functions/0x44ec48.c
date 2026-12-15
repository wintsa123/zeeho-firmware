// 功能：创建空头集合的 HTTP/1.1 请求消息：协议版本为 2
// 名称：aws_http_message_new_request
// 地址：0x44ec48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_message_new_request(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x224);
  }
  uVar1 = FUN_0044ebae(param_1,0,2);
  return uVar1;
}
