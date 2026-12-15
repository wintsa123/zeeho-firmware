// 功能：获取 aws_string 的字节内容指针：先断言字符串对象有效，再返回对象 +8 处的字符缓冲地址。
// 名称：FUN_0041d840
// 地址：0x41d840
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0041d840(int param_1)

{
  char cVar1;

  cVar1 = FUN_0041d880(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_string_is_valid(str)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/string.inl"
                     ,0x19);
  }
  return param_1 + 8;
}
