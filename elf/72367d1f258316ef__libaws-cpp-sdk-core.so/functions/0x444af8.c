// 功能：计算 HPACK 前缀掩码：断言前缀位数不超过 8，返回低 n 位为 1 的字节掩码
// 名称：FUN_00444af8
// 地址：0x444af8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_00444af8(byte param_1)

{
  if (8 < param_1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("num_masked_bits <= 8",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_encoder.c"
                     ,0x37);
  }
  return 0xff >> 8 - param_1 & 0xff;
}
