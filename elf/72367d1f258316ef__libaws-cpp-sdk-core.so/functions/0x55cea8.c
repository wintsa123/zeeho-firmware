// 功能：忽略大小写判断字节游标是否以指定前缀开头：长度不足返回0，否则构造等长游标用 aws_byte_cursor_eq_ignore_case 比较。
// 名称：aws_byte_cursor_starts_with_ignore_case
// 地址：0x55cea8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_byte_cursor_starts_with_ignore_case(uint *param_1,uint *param_2)

{
  char cVar1;
  uint local_14;
  uint local_10;
  undefined1 local_9;

  cVar1 = aws_byte_cursor_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(input)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x246);
  }
  cVar1 = aws_byte_cursor_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(prefix)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x247);
  }
  if (*param_1 < *param_2) {
    local_9 = 0;
  }
  else {
    local_14 = *param_2;
    local_10 = param_1[1];
    local_9 = aws_byte_cursor_eq_ignore_case(&local_14,param_2);
    cVar1 = aws_byte_cursor_is_valid(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_cursor_is_valid(input)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x250);
    }
    cVar1 = aws_byte_cursor_is_valid(param_2);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_cursor_is_valid(prefix)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x251);
    }
  }
  return local_9;
}
