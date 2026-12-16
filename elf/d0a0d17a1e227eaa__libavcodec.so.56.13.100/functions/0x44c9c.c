// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、av_audio_fifo_size、av_audio_fifo_drain、swr_close、FUN_002b662c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00044c9c
// 地址：0x44c9c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00044c9c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  iVar3 = 0;
  piVar5 = *(int **)(param_1 + 0x3c);
  while (iVar3 < piVar5[1]) {
    iVar2 = iVar3 * 0x5c60 + *piVar5;
    iVar3 = iVar3 + 1;
    memset((void *)(iVar2 + 0x5ab4),0,0x1a8);
    iVar4 = *(int *)(iVar2 + 0x5aa8);
    *(undefined4 *)(iVar2 + 0x5ab0) = 0;
    if (iVar4 != 0) {
      uVar1 = av_audio_fifo_size(iVar4);
      av_audio_fifo_drain(iVar4,uVar1);
    }
    swr_close(*(undefined4 *)(iVar2 + 0x5aa4));
    FUN_002b662c(*(undefined4 *)(iVar2 + 0x68));
    FUN_002afdb4(*(undefined4 *)(iVar2 + 0x6c));
  }
  return;
}
