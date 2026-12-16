// 功能：写出 9 字节 HTTP/2 帧头：24 位长度、8 位类型、8 位标志和 32 位流 ID，并断言全部写入成功
// 名称：FUN_0043e67a
// 地址：0x43e67a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0043e67a(undefined1 param_1,uint param_2,uint param_3,undefined1 param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;

  if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("output",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0xfe);
  }
  if ((param_2 & 0x80000000) != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!(stream_id & s_u32_top_bit_mask)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0xff);
  }
  if (0xffffff < param_3) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("length <= (0x00FFFFFF)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x100);
  }
  uVar4 = aws_byte_buf_write_be24(param_5,param_3);
  bVar1 = aws_byte_buf_write_u8(param_5,param_1);
  bVar2 = aws_byte_buf_write_u8(param_5,param_4);
  bVar3 = aws_byte_buf_write_be32(param_5,param_2);
  if (((((uVar4 & 1) != 0 & bVar1) != 0 & bVar2) != 0 & bVar3) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("writes_ok",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x119);
  }
  return;
}
