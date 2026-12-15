// 功能：查询 HTTP 连接是否打开：断言后调用 vtable 槽 +0x40 并返回结果。
// 名称：aws_http_connection_is_open
// 地址：0x4223b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_connection_is_open(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("connection",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x108);
  }
  uVar1 = (**(code **)(*param_1 + 0x40))(param_1);
  return uVar1;
}
