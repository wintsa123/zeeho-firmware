// 功能：读取 HTTP/2 对端 SETTINGS 快照：断言后调用 vtable 槽 +0x64。
// 名称：aws_http2_connection_get_remote_settings
// 地址：0x422868
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http2_connection_get_remote_settings(int *param_1,undefined4 param_2)

{
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("http2_connection",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x160);
  }
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("http2_connection->vtable",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x161);
  }
  if (param_1[7] != 3) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("http2_connection->http_version == AWS_HTTP_VERSION_2",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x162);
  }
  (**(code **)(*param_1 + 100))(param_1,param_2);
  return;
}
