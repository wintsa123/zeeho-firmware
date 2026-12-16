// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_audio_fifo_space、av_log、av_audio_fifo_size、av_audio_fifo_realloc、av_audio_fifo_write，使用字符串 "No space for %d samples, stretching audio fif…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002b8a0
// 地址：0x2b8a0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b8a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int local_1c;

  iVar5 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(param_2 + 0x4c);
  iVar2 = *(int *)(iVar5 + 0x2c);
  uVar3 = **(undefined4 **)(iVar5 + 0x20);
  local_1c = param_2;
  iVar1 = av_audio_fifo_space(*(undefined4 *)(iVar2 + 8));
  if (iVar1 < iVar4) {
    av_log(iVar5,0x30,"No space for %d samples, stretching audio fifo\n",iVar4);
    uVar6 = *(undefined4 *)(iVar2 + 8);
    iVar1 = av_audio_fifo_size(uVar6);
    iVar1 = av_audio_fifo_realloc(uVar6,iVar1 + iVar4);
    if (iVar1 < 0) {
      av_log(iVar5,0x10,"Stretching audio fifo failed, discarded %d samples\n",iVar4);
      return 0xffffffff;
    }
  }
  av_audio_fifo_write(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(local_1c + 0x40),iVar4);
  if (*(int *)(iVar2 + 0x14) == -0x80000000 && *(int *)(iVar2 + 0x10) == 0) {
    uVar6 = *(undefined4 *)(local_1c + 0x8c);
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(local_1c + 0x88);
    *(undefined4 *)(iVar2 + 0x14) = uVar6;
  }
  av_frame_free(&local_1c);
  while (iVar1 = av_audio_fifo_size(*(undefined4 *)(iVar2 + 8)), *(int *)(iVar2 + 4) <= iVar1) {
    FUN_0002b780(uVar3);
  }
  return 0;
}
