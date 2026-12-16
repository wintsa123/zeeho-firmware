// 功能：初始化 HTTP/2 帧编码器：清零 100 字节结构，保存分配器与参数，初始化内嵌 HPACK 编码器并设置默认最大帧尺寸 0x4000
// 名称：aws_h2_frame_encoder_init
// 地址：0x43e794
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_h2_frame_encoder_init(int *param_1,int param_2,int param_3)

{
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("encoder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x125);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x126);
  }
  memset(param_1,0,100);
  *param_1 = param_2;
  param_1[1] = param_3;
  aws_hpack_encoder_init(param_1 + 2,param_2,param_3);
  param_1[0x17] = 0x4000;
  return 0;
}
