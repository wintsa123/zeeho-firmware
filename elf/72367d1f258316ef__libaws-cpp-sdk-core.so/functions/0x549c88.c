// 功能：计算 profile 行首空白后位置：校验 aws_string 有效并返回跳过前导空白/指定前缀后的指针；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00549c88
// 地址：0x549c88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00549c88(int param_1)

{
  char cVar1;

  cVar1 = FUN_00549cc8(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_string_is_valid(str)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/string.inl"
                     ,0x19);
  }
  return param_1 + 8;
}
