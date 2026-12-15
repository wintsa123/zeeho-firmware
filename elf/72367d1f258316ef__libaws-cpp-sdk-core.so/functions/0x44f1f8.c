// 功能：获取请求路径：HTTP/1.1 从内部字符串返回游标，HTTP/2 读取 :path 伪首部；未设置返回 0x80e，协议未知返回 0x25
// 名称：aws_http_message_get_request_path
// 地址：0x44f1f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_message_get_request_path(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 *local_18;
  int local_14;

  local_18 = param_2;
  local_14 = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("request_message",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x2bd);
  }
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("out_path",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x2be);
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("request_message->request_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x2bf);
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    if (*(int *)(param_1 + 0x10) != 2) {
      if (*(int *)(param_1 + 0x10) == 3) {
        uVar1 = aws_http2_headers_get_request_path(*(undefined4 *)(param_1 + 4),param_2);
        return uVar1;
      }
      uVar1 = FUN_0044cc3c(0x25);
      return uVar1;
    }
    if (*(int *)(*(int *)(param_1 + 0x1c) + 4) != 0) {
      aws_byte_cursor_from_string(&local_20,*(undefined4 *)(*(int *)(param_1 + 0x1c) + 4));
      *param_2 = local_20;
      param_2[1] = uStack_1c;
      return 0;
    }
  }
  memset(param_2,0,8);
  uVar1 = FUN_0044cc3c(0x80e);
  return uVar1;
}
