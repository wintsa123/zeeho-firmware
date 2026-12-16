// 功能：从字节游标复制创建 aws_string：断言分配器和游标有效，使用游标的数据指针与长度调用数组构造函数创建副本。
// 名称：aws_string_new_from_cursor
// 地址：0x56df8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_string_new_from_cursor(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (cVar1 = aws_byte_cursor_is_valid(param_2), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator && aws_byte_cursor_is_valid(cursor)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/string.c"
                     ,0xd6);
  }
  uVar2 = aws_string_new_from_array(param_1,param_2[1],*param_2);
  return uVar2;
}
