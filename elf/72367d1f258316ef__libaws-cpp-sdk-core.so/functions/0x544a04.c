// 功能：AWS Huffman 解码器初始化；入参 param_1、param_2，返回无返回值（日志/常量 "decoder"）。
// 名称：aws_huffman_decoder_init
// 地址：0x544a04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_huffman_decoder_init(int *param_1,int param_2)

{
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("decoder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-compression/source/huffman.c"
                     ,0x1f);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("coder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-compression/source/huffman.c"
                     ,0x20);
  }
  memset(param_1,0,0x18);
  *param_1 = param_2;
  return;
}
