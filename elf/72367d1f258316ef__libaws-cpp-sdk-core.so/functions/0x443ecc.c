// 功能：计算 HPACK 前缀掩码：检查前缀位数不超过 8 后返回低 n 位全 1 的掩码（0xff 右移 8-n 位）
// 名称：FUN_00443ecc
// 地址：0x443ecc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_00443ecc(byte param_1)

{
  if (8 < param_1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("num_masked_bits <= 8",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_decoder.c"
                     ,0x35);
  }
  return 0xff >> 8 - param_1 & 0xff;
}
