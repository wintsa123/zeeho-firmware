// 功能：按索引复制一条 HTTP 头到调用方输出结构，索引越界时由底层返回错误 10
// 名称：aws_http_headers_get_index
// 地址：0x44e588
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_headers_get_index(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x134);
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("out_header",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x135);
  }
  uVar1 = FUN_0044d7f8(param_1 + 4,param_3,param_2);
  return uVar1;
}
