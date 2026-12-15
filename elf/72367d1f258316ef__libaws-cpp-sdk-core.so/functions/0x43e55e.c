// 功能：向字节缓冲写入 PRIORITY 帧的 5 字节优先级描述：把流依赖 ID 与独占位合并成 big-endian 32 位，再写 1 字节权重
// 名称：FUN_0043e55e
// 地址：0x43e55e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0043e55e(uint *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;

  if (param_1 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("priority",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0xcf);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("output",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0xd0);
  }
  if ((*param_1 & 0x80000000) != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("(priority->stream_dependency & s_u32_top_bit_mask) == 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0xd1);
  }
  uVar2 = aws_byte_buf_write_be32(param_2,(uint)(byte)param_1[1] << 0x1f | *param_1);
  bVar1 = aws_byte_buf_write_u8(param_2,*(undefined1 *)((int)param_1 + 5));
  if (((uVar2 & 1) != 0 & bVar1) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("writes_ok",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0xe4);
  }
  return;
}
