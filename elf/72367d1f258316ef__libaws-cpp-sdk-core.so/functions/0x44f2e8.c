// 功能：获取响应状态码：HTTP/1.1 读取内部整数字段，HTTP/2 读取 :status 伪首部；未设置返回 0x80e，协议未知返回 0x25
// 名称：aws_http_message_get_response_status
// 地址：0x44f2e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_message_get_response_status(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("response_message",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x2d5);
  }
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("out_status_code",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x2d6);
  }
  if (*(int *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("response_message->response_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x2d7);
  }
  *param_2 = 0xffffffff;
  if (*(int *)(param_1 + 0x20) != 0) {
    if (*(int *)(param_1 + 0x10) != 2) {
      if (*(int *)(param_1 + 0x10) == 3) {
        uVar1 = aws_http2_headers_get_response_status(*(undefined4 *)(param_1 + 4),param_2);
        return uVar1;
      }
      uVar1 = FUN_0044cc3c(0x25);
      return uVar1;
    }
    if (**(int **)(param_1 + 0x20) != -1) {
      *param_2 = **(undefined4 **)(param_1 + 0x20);
      return 0;
    }
  }
  uVar1 = FUN_0044cc3c(0x80e);
  return uVar1;
}
