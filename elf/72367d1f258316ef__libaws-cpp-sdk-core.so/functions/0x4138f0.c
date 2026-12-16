// 功能：获取 aws_string 对象的字节缓冲起始指针（对象 +8）。
// 名称：FUN_004138f0
// 地址：0x4138f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_004138f0(int param_1)

{
  char cVar1;

  cVar1 = FUN_00413930(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_string_is_valid(str)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/string.inl"
                     ,0x19);
  }
  return param_1 + 8;
}
