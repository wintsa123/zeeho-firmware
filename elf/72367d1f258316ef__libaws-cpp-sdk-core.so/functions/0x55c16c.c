// 功能：按分隔字符将输入游标切分到数组列表（最多 n 段）：校验输入、输出列表及元素宽度不小于8，循环调用分段函数并追加片段。
// 名称：aws_byte_cursor_split_on_char_n
// 地址：0x55c16c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_cursor_split_on_char_n(int *param_1,undefined1 param_2,uint param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;

  cVar1 = aws_byte_cursor_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(input_str)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x105);
  }
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("output",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x106);
  }
  if (*(uint *)(param_4 + 0xc) < 8) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("output->item_size >= sizeof(struct aws_byte_cursor)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x107);
  }
  if (param_3 == 0) {
    param_3 = 0xffffffff;
  }
  local_c = 0;
  local_10 = param_3;
  memset(&local_18,0,8);
  while( true ) {
    if ((local_10 < local_c) ||
       (iVar2 = aws_byte_cursor_next_split(param_1,param_2,&local_18), iVar2 == 0)) {
      return 0;
    }
    if (local_c == local_10) {
      local_18 = *param_1 - (local_14 - param_1[1]);
    }
    iVar2 = FUN_0055b178(param_4,&local_18);
    if (iVar2 != 0) break;
    local_c = local_c + 1;
  }
  return 0xffffffff;
}
