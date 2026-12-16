// 功能：取 aws_string 的 C 字符串指针：验证对象有效性，失败触发致命断言，成功返回对象偏移 8 的字符数组地址。
// 名称：FUN_0056dd8e
// 地址：0x56dd8e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0056dd8e(int param_1)

{
  char cVar1;

  cVar1 = FUN_0056ddd0(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_string_is_valid(str)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/string.inl"
                     ,0x10);
  }
  return param_1 + 8;
}
