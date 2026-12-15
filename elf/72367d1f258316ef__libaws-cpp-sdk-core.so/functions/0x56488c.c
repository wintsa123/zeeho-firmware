// 功能：获取 aws_string 的 C 字符串数据指针：校验字符串结构有效后返回结构偏移8处的字符数据地址。
// 名称：FUN_0056488c
// 地址：0x56488c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0056488c(int param_1)

{
  char cVar1;

  cVar1 = FUN_005648cc(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_string_is_valid(str)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/string.inl"
                     ,0x10);
  }
  return param_1 + 8;
}
