// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、FUN_0027d4f8、FUN_0027d6dc、av_frame_free、FUN_0027a874，操作全局量 LAB_0027e0b2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0027e030
// 地址：0x27e030
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0027e030(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar1 = *(int *)(param_1 + 0x3b0);
  if (iVar1 < 2) {
    av_freep(param_1 + 0x778);
    av_freep(param_1 + 0xf90);
    *(undefined4 *)(param_1 + 0x780) = 0;
    *(undefined4 *)(param_1 + 0x784) = 0;
    *(undefined4 *)(param_1 + 0x77c) = 0;
    *(undefined4 *)(param_1 + 4000) = 0;
    av_freep(param_1 + 0x1370);
    av_freep(param_1 + 0xfa8);
    av_freep(param_1 + 0xfac);
    av_freep(param_1 + 0x17e8);
    av_freep(param_1 + 0x754);
    *(undefined4 *)(param_1 + 0x17e4) = 0;
  }
  else {
    iVar3 = 0;
    piVar4 = (int *)(param_1 + 0x32c);
    do {
      while( true ) {
        piVar4 = piVar4 + 1;
        iVar2 = *piVar4;
        if (iVar2 == 0) break;
        av_freep(iVar2 + 0x778);
        av_freep(iVar2 + 0xf90);
        *(undefined4 *)(iVar2 + 0x780) = 0;
        iVar3 = iVar3 + 1;
        *(undefined4 *)(iVar2 + 0x784) = 0;
        *(undefined4 *)(iVar2 + 0x77c) = 0;
        *(undefined4 *)(iVar2 + 4000) = 0;
        av_freep(iVar2 + 0x1370);
        av_freep(iVar2 + 0xfa8);
        av_freep(iVar2 + 0xfac);
        av_freep(iVar2 + 0x17e8);
        av_freep(iVar2 + 0x754);
        iVar1 = *(int *)(param_1 + 0x3b0);
        *(undefined4 *)(iVar2 + 0x17e4) = 0;
        if (iVar1 <= iVar3) goto LAB_0027e0b2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
LAB_0027e0b2:
    if (1 < iVar1) {
      iVar3 = param_1 + 0x334;
      iVar1 = 1;
      do {
        iVar1 = iVar1 + 1;
        av_freep(iVar3);
        iVar3 = iVar3 + 4;
      } while (iVar1 < *(int *)(param_1 + 0x3b0));
    }
    *(undefined4 *)(param_1 + 0x3b0) = 1;
  }
  iVar3 = 0;
  av_freep(param_1 + 0x1598);
  *(undefined4 *)(param_1 + 0x15a4) = 0;
  av_freep(param_1 + 0x16a4);
  iVar1 = *(int *)(param_1 + 0x2e8);
  *(undefined4 *)(param_1 + 0x16ac) = 0;
  if (iVar1 != 0) {
    while( true ) {
      FUN_0027d4f8(iVar1 + iVar3);
      FUN_0027d6dc(param_1,*(int *)(param_1 + 0x2e8) + iVar3);
      iVar1 = *(int *)(param_1 + 0x2e8) + iVar3;
      iVar3 = iVar3 + 0xd8;
      av_frame_free(iVar1);
      if (iVar3 == 0x1e60) break;
      iVar1 = *(int *)(param_1 + 0x2e8);
    }
  }
  iVar1 = param_1 + 0x3b8;
  av_freep(param_1 + 0x2e8);
  iVar2 = param_1 + 0x640;
  iVar3 = param_1 + 0x490;
  FUN_0027d4f8(iVar1);
  FUN_0027d6dc(param_1,iVar1);
  av_frame_free(iVar1);
  FUN_0027d4f8(iVar2);
  iVar1 = param_1 + 0x568;
  FUN_0027d6dc(param_1,iVar2);
  av_frame_free(iVar2);
  FUN_0027d4f8(iVar3);
  FUN_0027d6dc(param_1,iVar3);
  av_frame_free(iVar3);
  FUN_0027d4f8(iVar1);
  FUN_0027d6dc(param_1,iVar1);
  av_frame_free(iVar1);
  FUN_0027a874(param_1);
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  *(undefined4 *)(param_1 + 0x720) = 0;
  *(undefined4 *)(param_1 + 0x71c) = 0;
  *(undefined4 *)(param_1 + 0x718) = 0;
  *(undefined4 *)(param_1 + 0x2e0) = 0;
  *(undefined4 *)(param_1 + 0x2e4) = 0;
  return;
}
