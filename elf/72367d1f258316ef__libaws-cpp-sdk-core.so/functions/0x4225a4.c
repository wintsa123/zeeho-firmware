// 功能：HTTP/2 发送 GOAWAY 帧：断言对象/vtable/版本后转发 vtable 槽 +0x54。
// 名称：aws_http2_connection_send_goaway
// 地址：0x4225a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http2_connection_send_goaway
               (int *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("http2_connection",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x136);
  }
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("http2_connection->vtable",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x137);
  }
  if (param_1[7] != 3) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("http2_connection->http_version == AWS_HTTP_VERSION_2",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x138);
  }
  (**(code **)(*param_1 + 0x54))(param_1,param_2,param_3,param_4);
  return;
}
