// 功能：读取 HTTP/2 本地 SETTINGS 快照：断言后调用 vtable 槽 +0x60。
// 名称：aws_http2_connection_get_local_settings
// 地址：0x4227e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http2_connection_get_local_settings(int *param_1,undefined4 param_2)

{
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("http2_connection",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x157);
  }
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("http2_connection->vtable",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x158);
  }
  if (param_1[7] != 3) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("http2_connection->http_version == AWS_HTTP_VERSION_2",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x159);
  }
  (**(code **)(*param_1 + 0x60))(param_1,param_2);
  return;
}
