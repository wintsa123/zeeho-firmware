// 功能：清理 HTTP/2 帧编码器：调用内嵌 HPACK 编码器的清理函数释放其状态
// 名称：aws_h2_frame_encoder_clean_up
// 地址：0x43e81c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_h2_frame_encoder_clean_up(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("encoder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x132);
  }
  aws_hpack_encoder_clean_up(param_1 + 8);
  return;
}
