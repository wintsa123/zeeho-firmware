// 功能：忽略大小写比较内存数组与 C 字符串：逐字节查表比较，并要求字符串恰在数组长度处结束。
// 名称：aws_array_eq_c_str_ignore_case
// 地址：0x55c7b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_array_eq_c_str_ignore_case(int param_1,uint param_2,int param_3)

{
  uint local_c;

  if ((param_1 == 0) && (param_2 != 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("array || (array_len == 0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x1b5);
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("c_str != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x1b8);
  }
  local_c = 0;
  while( true ) {
    if (param_2 <= local_c) {
      return *(char *)(param_2 + param_3) == '\0';
    }
    if (*(byte *)(local_c + param_3) == 0) break;
    if ((&DAT_0063fb88)[*(byte *)(local_c + param_1)] !=
        (&DAT_0063fb88)[*(byte *)(local_c + param_3)]) {
      return false;
    }
    local_c = local_c + 1;
  }
  return false;
}
