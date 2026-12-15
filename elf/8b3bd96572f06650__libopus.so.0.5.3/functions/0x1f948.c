// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000221f8、FUN_00022494、FUN_00028a58、memcpy、FUN_00028550，操作全局量 LAB_0001f9f6、DAT_0004ce8c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f948
// 地址：0x1f948
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001f948(int param_1,void *param_2,int param_3)

{
  char cVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  char *pcVar6;
  char *pcVar5;
  char *pcVar7;
  void *__src;
  int iVar8;
  short *psVar9;
  int iVar10;
  short sStack_62;
  short local_60 [15];
  short sStack_42;
  short local_40 [16];

  __src = (void *)((int)param_2 + 0x40);
  FUN_000221f8((int)param_2 + 0x10,param_1 + 0xab0,param_1 + 0x908,param_3 == 2,
               *(undefined4 *)(param_1 + 0x914));
  FUN_00022494(local_60,param_1 + 0xab8,*(undefined4 *)(param_1 + 0xaac));
  FUN_00028a58(__src,local_60,*(undefined4 *)(param_1 + 0x924));
  if (*(int *)(param_1 + 0x948) == 1) {
    *(undefined1 *)(param_1 + 0xacf) = 4;
  }
  else {
    cVar1 = *(char *)(param_1 + 0xacf);
    if (cVar1 < 4) {
      if (0 < *(int *)(param_1 + 0x924)) {
        psVar3 = (short *)(param_1 + 0x926);
        psVar4 = &sStack_62;
        psVar9 = psVar3 + *(int *)(param_1 + 0x924);
        psVar2 = &sStack_42;
        do {
          psVar3 = psVar3 + 1;
          psVar4 = psVar4 + 1;
          psVar2 = psVar2 + 1;
          *psVar2 = *psVar3 + (short)((int)cVar1 * ((int)*psVar4 - (int)*psVar3) >> 2);
        } while (psVar3 != psVar9);
      }
      FUN_00028a58((int)param_2 + 0x20,local_40);
      goto LAB_0001f9f6;
    }
  }
  memcpy((void *)((int)param_2 + 0x20),__src,*(int *)(param_1 + 0x924) << 1);
LAB_0001f9f6:
  iVar10 = *(int *)(param_1 + 0x924);
  memcpy((void *)(param_1 + 0x928),local_60,iVar10 << 1);
  if (*(int *)(param_1 + 0x1040) != 0) {
    FUN_00028550((int)param_2 + 0x20,iVar10,0xf852);
    FUN_00028550(__src,*(undefined4 *)(param_1 + 0x924),0xf852);
  }
  if (*(char *)(param_1 + 0xacd) != '\x02') {
    memset(param_2,0,*(int *)(param_1 + 0x914) << 2);
    memset((void *)((int)param_2 + 0x60),0,*(int *)(param_1 + 0x914) * 10);
    *(undefined1 *)(param_1 + 0xad0) = 0;
    *(undefined4 *)((int)param_2 + 0x88) = 0;
    return;
  }
  FUN_000285a8((int)*(short *)(param_1 + 0xaca),(int)*(char *)(param_1 + 0xacc),param_2,
               *(undefined4 *)(param_1 + 0x90c),*(undefined4 *)(param_1 + 0x914));
  iVar10 = *(int *)(param_1 + 0x914);
  if (0 < iVar10) {
    psVar3 = (short *)((int)param_2 + 0x60);
    iVar8 = (&DAT_0004ce8c)[*(char *)(param_1 + 0xad0)];
    pcVar6 = (char *)(param_1 + 0xab4);
    do {
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      psVar4 = psVar3;
      pcVar6 = (char *)(cVar1 * 5 + iVar8);
      do {
        pcVar5 = pcVar6 + 1;
        *psVar4 = (short)*pcVar6 << 7;
        psVar4 = psVar4 + 1;
        pcVar6 = pcVar5;
      } while ((char *)((short)cVar1 * 5 + iVar8 + 5) != pcVar5);
      psVar3 = psVar3 + 5;
      pcVar6 = pcVar7;
    } while ((char *)(param_1 + 0xab4) + iVar10 != pcVar7);
  }
  *(int *)((int)param_2 + 0x88) = (int)(short)(&DAT_0003b4dc)[*(char *)(param_1 + 0xad1)];
  return;
}
