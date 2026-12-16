// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_fft_end、av_freep、av_frame_free，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021ab4
// 地址：0x21ab4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00021ab4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 0x2c);
  av_fft_end(*(undefined4 *)(iVar1 + 8));
  *(undefined4 *)(iVar1 + 8) = 0;
  iVar2 = iVar1 + 0x20;
  do {
    iVar3 = iVar2 + 4;
    av_freep(iVar2);
    iVar2 = iVar3;
  } while (iVar3 != iVar1 + 0x1e20);
  av_freep(iVar1 + 0xc);
  av_freep(iVar1 + 0x10);
  av_freep(iVar1 + 0x14);
  av_freep(iVar1 + 0x1c);
  av_freep(iVar1 + 0x18);
  av_freep(iVar3);
  av_frame_free(iVar1 + 4);
  return;
}
