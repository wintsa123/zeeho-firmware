// 功能：关闭 HTTP 连接：断言连接非空后调用 vtable 槽 +0x38。
// 名称：aws_http_connection_close
// 地址：0x42233c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_connection_close(int *param_1)

{
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("connection",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0xfe);
  }
  (**(code **)(*param_1 + 0x38))(param_1);
  return;
}
