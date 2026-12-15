// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_frame_alloc、av_frame_free、FUN_00045298，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00045238
// 地址：0x45238
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00045238(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x3c);
  *(int *)(iVar4 + 8) = param_1;
  uVar1 = av_frame_alloc();
  *(undefined4 *)(iVar4 + 0x18) = uVar1;
  uVar1 = av_frame_alloc();
  *(undefined4 *)(iVar4 + 0x24) = uVar1;
  iVar2 = av_frame_alloc();
  *(int *)(iVar4 + 0x30) = iVar2;
  if (((*(int *)(iVar4 + 0x18) == 0) || (*(int *)(iVar4 + 0x24) == 0)) ||
     (uVar3 = (uint)(iVar2 == 0), iVar2 == 0)) {
    uVar3 = 0xfffffff4;
    av_frame_free(iVar4 + 0x18);
    av_frame_free(iVar4 + 0x24);
    av_frame_free(iVar4 + 0x30);
  }
  else if (**(int **)(param_1 + 0x40) == 0) {
    (*(int **)(param_1 + 0x40))[1] = 1;
    FUN_00045298(iVar4);
    uVar3 = 0;
  }
  return uVar3;
}
