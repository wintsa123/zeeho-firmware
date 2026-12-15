// 功能：查询 HTTP 连接是否允许发起新请求：断言后调用 vtable 槽 +0x44 返回。
// 名称：aws_http_connection_new_requests_allowed
// 地址：0x4223f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_connection_new_requests_allowed(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("connection",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x10d);
  }
  uVar1 = (**(code **)(*param_1 + 0x44))(param_1);
  return uVar1;
}
