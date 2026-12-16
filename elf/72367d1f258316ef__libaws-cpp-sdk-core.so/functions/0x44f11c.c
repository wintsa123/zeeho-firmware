// 功能：设置请求路径：校验请求对象，HTTP/1.1 更新内部路径字符串，HTTP/2 写入 :path 伪首部；协议未知返回 0x25，请求字段缺失返回 0x26
// 名称：aws_http_message_set_request_path
// 地址：0x44f11c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_http_message_set_request_path(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 *local_c;

  local_14 = param_2;
  uStack_10 = param_3;
  local_c = param_1;
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("request_message",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x2a7);
  }
  cVar1 = aws_byte_cursor_is_valid(&local_14);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&path)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x2a8);
  }
  if (local_c[7] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("request_message->request_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x2a9);
  }
  if (local_c[7] == 0) {
    uVar2 = FUN_0044cc3c(0x26);
  }
  else if (local_c[4] == 2) {
    uVar2 = FUN_0044ead4(local_c[7] + 4,local_14,uStack_10,*local_c);
  }
  else if (local_c[4] == 3) {
    uVar2 = aws_http2_headers_set_request_path(local_c[1],local_14,uStack_10);
  }
  else {
    uVar2 = FUN_0044cc3c(0x25);
  }
  return uVar2;
}
