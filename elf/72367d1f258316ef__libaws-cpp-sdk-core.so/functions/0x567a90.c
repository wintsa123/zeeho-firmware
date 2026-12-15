// 功能：计算字节游标的哈希：校验游标有效，取数据指针和长度调用哈希混合核心，最后再次校验游标有效性并返回64位哈希。
// 名称：aws_hash_byte_cursor_ptr
// 地址：0x567a90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 aws_hash_byte_cursor_ptr(undefined4 *param_1)

{
  char cVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  cVar1 = aws_byte_cursor_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(item)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x3ca);
  }
  local_10 = 0x3243f6a8;
  local_14 = 0x885a308d;
  local_c = param_1;
  FUN_0056556a(param_1[1],*param_1,&local_14,&local_10);
  cVar1 = aws_byte_cursor_is_valid(local_c);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(cur)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x3d0);
  }
  return CONCAT44(local_10,local_14);
}
