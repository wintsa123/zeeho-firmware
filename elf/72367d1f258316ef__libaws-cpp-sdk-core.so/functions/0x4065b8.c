// 功能：校验 aws_string 后返回其内部 C 字符串指针（对象基址+8）。
// 名称：FUN_004065b8
// 地址：0x4065b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_004065b8(int param_1)

{
  char cVar1;

  cVar1 = FUN_004065f8(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_string_is_valid(str)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/string.inl"
                     ,0x10);
  }
  return param_1 + 8;
}
