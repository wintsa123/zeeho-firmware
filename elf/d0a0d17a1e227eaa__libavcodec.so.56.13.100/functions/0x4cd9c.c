// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_frame_free、av_freep、FUN_0027e030、FUN_0003ba7c，读写参数对象字段，返回处理结果。
// 名称：FUN_0004cd9c
// 地址：0x4cd9c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0004cd9c(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x3c);
  av_frame_free(iVar1 + 0x2d44);
  av_freep(iVar1 + 0x2d58);
  av_freep(iVar1 + 0x2d5c);
  av_freep(iVar1 + 0x2d60);
  av_freep(iVar1 + 0x2d64);
  av_freep(iVar1 + 0x2c58);
  av_freep(iVar1 + 0x2c5c);
  FUN_0027e030(iVar1);
  av_freep(iVar1 + 0x1fec);
  av_freep(iVar1 + 0x1ff0);
  av_freep(iVar1 + 0x1ff4);
  av_freep(iVar1 + 0x2c8c);
  av_freep(iVar1 + 0x2c44);
  av_freep(iVar1 + 0x2c4c);
  av_freep(iVar1 + 0x1fc4);
  av_freep(iVar1 + 0x2cd4);
  av_freep(iVar1 + 0x2cdc);
  av_freep(iVar1 + 0x2ce8);
  av_freep(iVar1 + 0x2d74);
  av_freep(iVar1 + 0x2d8c);
  av_freep(iVar1 + 0x1fa8);
  av_freep(iVar1 + 0x2d94);
  av_freep(iVar1 + 0x2d9c);
  FUN_0003ba7c(iVar1 + 0x19b0);
  return 0;
}
