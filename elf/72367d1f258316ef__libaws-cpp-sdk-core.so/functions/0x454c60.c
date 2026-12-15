// 功能：断言字符串对象有效并返回其内部字符缓冲区指针
// 名称：FUN_00454c60
// 地址：0x454c60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00454c60(int param_1)

{
  char cVar1;

  cVar1 = FUN_00454ca0(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_string_is_valid(str)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/string.inl"
                     ,0x10);
  }
  return param_1 + 8;
}
