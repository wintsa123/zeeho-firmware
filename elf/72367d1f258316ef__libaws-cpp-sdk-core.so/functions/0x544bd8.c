// 功能：计算 Huffman 编码输出长度：遍历输入字节并累加各符号编码位数后向上取整为字节；入参 param_1、param_2、param_3，主要调用 aws_byte_cursor_is_valid、aws_byte_cursor_read_u8，返回状态码（0 成功、-1 失败等）。
// 名称：aws_huffman_get_encoded_length
// 地址：0x544bd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint aws_huffman_get_encoded_length(int *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int local_2c;
  undefined4 uStack_28;
  int *local_24;
  undefined1 auStack_1c [4];
  byte local_18;
  undefined1 local_11;
  uint local_10;
  uint local_c;

  local_2c = param_2;
  uStack_28 = param_3;
  local_24 = param_1;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("encoder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-compression/source/huffman.c"
                     ,0x6d);
  }
  cVar1 = aws_byte_cursor_is_valid(&local_2c);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&to_encode)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-compression/source/huffman.c"
                     ,0x6e);
  }
  local_c = 0;
  while (local_2c != 0) {
    local_11 = 0;
    aws_byte_cursor_read_u8(&local_2c,&local_11);
    (**(code **)*local_24)(auStack_1c,local_11,*(undefined4 *)(*local_24 + 8));
    local_c = local_c + local_18;
  }
  local_10 = local_c >> 3;
  if ((local_c & 7) != 0) {
    local_10 = local_10 + 1;
  }
  return local_10;
}
