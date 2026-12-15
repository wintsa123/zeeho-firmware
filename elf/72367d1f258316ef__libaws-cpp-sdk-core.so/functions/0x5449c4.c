// 功能：AWS Huffman 编码器重置；入参 param_1，返回无返回值（日志/常量 "encoder"）。
// 名称：aws_huffman_encoder_reset
// 地址：0x5449c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_huffman_encoder_reset(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("encoder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-compression/source/huffman.c"
                     ,0x18);
  }
  memset((void *)(param_1 + 8),0,8);
  return;
}
