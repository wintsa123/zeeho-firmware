// 功能：取 aws_string 的 C 字符串指针：先用有效性检查函数验证对象，非有效即触发致命断言，然后返回对象偏移 8 处的字符数据地址。
// 名称：FUN_0056afc2
// 地址：0x56afc2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0056afc2(int param_1)

{
  char cVar1;

  cVar1 = FUN_0056b004(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_string_is_valid(str)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/string.inl"
                     ,0x19);
  }
  return param_1 + 8;
}
