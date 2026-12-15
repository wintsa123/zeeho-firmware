// 功能：获取 aws_string 的 C 字符指针：校验字符串有效后返回结构偏移8处的地址。
// 名称：FUN_0056808e
// 地址：0x56808e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0056808e(int param_1)

{
  char cVar1;

  cVar1 = FUN_005680d0(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_string_is_valid(str)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/string.inl"
                     ,0x19);
  }
  return param_1 + 8;
}
