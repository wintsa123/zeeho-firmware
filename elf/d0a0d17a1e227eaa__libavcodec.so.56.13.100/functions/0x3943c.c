// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_001b4c60、av_freep、av_frame_free、FUN_001cc970、av_buffer_unref，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003943c
// 地址：0x3943c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0003943c(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar1 = *(int *)(param_1 + 0x3c);
  FUN_001b4c60(iVar1);
  av_freep(iVar1 + 0x1e20);
  piVar4 = (int *)(iVar1 + 0x1e18);
  for (iVar5 = 0; iVar5 < *piVar4; iVar5 = iVar5 + 1) {
    av_freep(*(int *)(iVar1 + 0x1e04) + iVar5 * 4);
  }
  av_freep(iVar1 + 0x1e08);
  av_freep(iVar1 + 0x1e00);
  av_freep((int *)(iVar1 + 0x1e04));
  av_freep(iVar1 + 0x98);
  av_frame_free(iVar1 + 0xa8);
  av_frame_free(iVar1 + 0xac);
  iVar5 = iVar1 + 0xda4;
  do {
    FUN_001cc970(iVar1,iVar5,0xffffffff);
    iVar2 = iVar5 + 0x48;
    av_frame_free(iVar5);
    iVar5 = iVar2;
  } while (iVar2 != iVar1 + 0x16a4);
  iVar5 = iVar1 + 0xbc;
  do {
    iVar2 = iVar5 + 4;
    av_buffer_unref(iVar5);
    iVar5 = iVar2;
  } while (iVar2 != iVar1 + 0xfc);
  do {
    iVar5 = iVar2 + 4;
    av_buffer_unref(iVar2);
    iVar2 = iVar5;
  } while (iVar5 != iVar1 + 0x17c);
  do {
    iVar2 = iVar5 + 4;
    av_buffer_unref(iVar5);
    iVar5 = iVar2;
  } while (iVar2 != iVar1 + 0x57c);
  *(undefined4 *)(iVar1 + 0xb4) = 0;
  *(undefined4 *)(iVar1 + 0xb8) = 0;
  *(undefined4 *)(iVar1 + 0xb0) = 0;
  av_buffer_unref(iVar2);
  av_freep(iVar1 + 0xbf8);
  av_freep(iVar1 + 0xbfc);
  av_freep(iVar1 + 0xc00);
  piVar3 = (int *)(iVar1 + 0x4c);
  iVar5 = 1;
  while (iVar5 < (int)(uint)*(byte *)(iVar1 + 0x8d)) {
    if (*piVar3 != 0) {
      av_freep(piVar3);
      av_freep(piVar3 + -0x10);
    }
    piVar3 = piVar3 + 1;
    iVar5 = iVar5 + 1;
  }
  iVar5 = 0;
  if (*(int *)(iVar1 + 0x88) == *(int *)(iVar1 + 0x48)) {
    *(undefined4 *)(iVar1 + 0x88) = 0;
  }
  av_freep(iVar1 + 0x48);
  for (; iVar5 < *piVar4; iVar5 = iVar5 + 1) {
    av_freep(*(int *)(iVar1 + 0x1e10) + iVar5 * 0x10);
  }
  av_freep((int *)(iVar1 + 0x1e10));
  *piVar4 = 0;
  return;
}
