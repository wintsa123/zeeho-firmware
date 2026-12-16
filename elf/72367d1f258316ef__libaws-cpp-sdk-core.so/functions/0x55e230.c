// 功能：从 C 字符串构造字节游标：字符串为空指针时长度0，否则用 strlen 求长度，配合原指针组成游标。
// 名称：aws_byte_cursor_from_c_str
// 地址：0x55e230
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

size_t * aws_byte_cursor_from_c_str(size_t *param_1,char *param_2)

{
  char cVar1;
  size_t local_10;
  char *local_c;

  local_c = param_2;
  if (param_2 == (char *)0x0) {
    local_10 = 0;
  }
  else {
    local_10 = strlen(param_2);
  }
  cVar1 = aws_byte_cursor_is_valid(&local_10);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&cur)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x3e3);
  }
  *param_1 = local_10;
  param_1[1] = (size_t)local_c;
  return param_1;
}
