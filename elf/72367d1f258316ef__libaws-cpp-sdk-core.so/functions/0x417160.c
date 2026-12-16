// 功能：带有效性断言（string.inl 第 0x19 行）的 aws_string 字节缓冲访问器，返回对象 +8 的字符指针。
// 名称：FUN_00417160
// 地址：0x417160
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00417160(int param_1)

{
  char cVar1;

  cVar1 = FUN_004171a0(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_string_is_valid(str)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/string.inl"
                     ,0x19);
  }
  return param_1 + 8;
}
