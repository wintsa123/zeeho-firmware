// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "Illegal intra prediction mode "，并访问全局量 DAT_0040c838，根据条件分支处理。
// 名称：FUN_000a3790
// 地址：0xa3790
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000a3790(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)(param_1 + 0x340);
  *(undefined4 *)(param_1 + 0x328) = *(undefined4 *)(param_1 + 0x330);
  *(undefined4 *)(param_1 + 0x334) = *(undefined4 *)(param_1 + 0x33c);
  *(undefined4 *)(iVar2 + *(int *)(param_1 + 0x224) * 8) = *(undefined4 *)(param_1 + 0x338);
  *(undefined4 *)(iVar2 + *(int *)(param_1 + 0x224) * 8 + 4) = *(undefined4 *)(param_1 + 0x33c);
  uVar3 = *(uint *)(param_1 + 0x230);
  if ((uVar3 & 1) == 0) {
    cVar1 = (&DAT_0040c838)[*(int *)(param_1 + 0x32c)];
    *(int *)(param_1 + 0x32c) = (int)cVar1;
    if (cVar1 < 0) {
      av_log(0,0x10,"Illegal intra prediction mode\n");
      *(undefined4 *)(param_1 + 0x32c) = 0;
    }
    cVar1 = (&DAT_0040c838)[*(int *)(param_1 + 0x338)];
    *(int *)(param_1 + 0x338) = (int)cVar1;
    if (cVar1 < 0) {
      av_log(0,0x10,"Illegal intra prediction mode\n");
      *(undefined4 *)(param_1 + 0x338) = 0;
    }
    cVar1 = (&DAT_0040c840)[*param_2];
    *param_2 = (int)cVar1;
    if (cVar1 < 0) {
      av_log(0,0x10,"Illegal intra prediction mode\n");
      *param_2 = 0;
    }
    uVar3 = *(uint *)(param_1 + 0x230);
  }
  if ((uVar3 & 2) == 0) {
    cVar1 = (&DAT_0040c848)[*(int *)(param_1 + 0x32c)];
    *(int *)(param_1 + 0x32c) = (int)cVar1;
    if (cVar1 < 0) {
      av_log(0,0x10,"Illegal intra prediction mode\n");
      *(undefined4 *)(param_1 + 0x32c) = 0;
    }
    cVar1 = (&DAT_0040c848)[*(int *)(param_1 + 0x330)];
    *(int *)(param_1 + 0x330) = (int)cVar1;
    if (cVar1 < 0) {
      av_log(0,0x10,"Illegal intra prediction mode\n");
      *(undefined4 *)(param_1 + 0x330) = 0;
    }
    cVar1 = (&DAT_0040c850)[*param_2];
    *param_2 = (int)cVar1;
    if (cVar1 < 0) {
      av_log(0,0x10,"Illegal intra prediction mode\n");
      *param_2 = 0;
      return;
    }
  }
  return;
}
