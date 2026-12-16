// 功能：比较内存数组与 C 字符串：逐字节比较，字符串须在数组长度位置结束且不能提前遇到结束符。
// 名称：aws_array_eq_c_str
// 地址：0x55c87c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_array_eq_c_str(int param_1,uint param_2,int param_3)

{
  uint local_c;

  if ((param_1 == 0) && (param_2 != 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("array || (array_len == 0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x1d1);
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("c_str != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x1d4);
  }
  local_c = 0;
  while( true ) {
    if (param_2 <= local_c) {
      return *(char *)(param_2 + param_3) == '\0';
    }
    if (*(char *)(local_c + param_3) == '\0') break;
    if (*(char *)(local_c + param_3) != *(char *)(local_c + param_1)) {
      return false;
    }
    local_c = local_c + 1;
  }
  return false;
}
