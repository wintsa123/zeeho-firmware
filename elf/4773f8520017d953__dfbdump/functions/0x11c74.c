// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __gnu_mcount_nc、FUN_0001212c、printf、putchar，使用字符串 "???"，并访问全局量 DAT_00013230，根据条件分支处理。
// 名称：FUN_00011c74
// 地址：0x11c74
// 组件：dfbdump
// 反编译器：Ghidra 12.2

undefined4 FUN_00011c74(void)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *param2;
  undefined4 uVar8;

  iVar1 = __gnu_mcount_nc();
  iVar3 = *(int *)(iVar1 + 0xc0);
  if ((iVar3 == 0) || (iVar2 = *(int *)(iVar3 + 200), iVar2 == 0)) {
    iVar3 = 0;
    param2 = " ? ";
    pcVar6 = "???";
  }
  else {
    iVar7 = *(int *)(iVar2 + 0x1e4);
    uVar8 = *(undefined4 *)(iVar2 + 0x1c8);
    iVar5 = *(int *)(iVar2 + 0x194);
    FUN_0001212c(iVar7,uVar8);
    if (iVar3 == *(int *)(iVar5 + *(int *)(iVar2 + extraout_r1 * 4 + 0x1cc) * 4)) {
      pcVar6 = "front";
    }
    else {
      FUN_0001212c(iVar7 + 1,uVar8);
      if (iVar3 == *(int *)(iVar5 + *(int *)(iVar2 + extraout_r1_00 * 4 + 0x1cc) * 4)) {
        pcVar6 = "back";
      }
      else {
        FUN_0001212c(iVar7 + 2,uVar8);
        pcVar6 = "idle";
        if (iVar3 != *(int *)(iVar5 + *(int *)(iVar2 + extraout_r1_01 * 4 + 0x1cc) * 4)) {
          pcVar6 = "";
        }
      }
    }
    if (*(uint *)(iVar1 + 0xb0) < *(uint *)(iVar3 + 0xb0)) {
      param2 = "   ";
    }
    else if (*(uint *)(iVar1 + 0xb0) == *(uint *)(iVar3 + 0xb0)) {
      if (*(uint *)(iVar1 + 0xb4) < *(uint *)(iVar3 + 0xb4)) {
        param2 = "   ";
      }
      else {
        param2 = " * ";
      }
    }
    else {
      param2 = " * ";
    }
    iVar3 = *(int *)(iVar3 + 0xe0);
  }
  printf("%9lu %8d  ",*(ulong *)(iVar1 + 0xd4),*(int *)(iVar1 + 0xd0));
  printf("%4d x %4d   ",*(int *)(iVar1 + 0x144),*(int *)(iVar1 + 0x148));
  for (piVar4 = &DAT_00013230; *piVar4 != 0; piVar4 = piVar4 + 2) {
    if (*(int *)(iVar1 + 0x14c) == *piVar4) {
      printf("%8s ",piVar4[1]);
    }
  }
  printf(" %-5s %s",pcVar6,param2);
  printf("%d  %2lu  ",iVar3,*(ulong *)(iVar1 + 0x1e0));
  if (*(int *)(iVar1 + 0x1dc) << 0x1b < 0) {
    pcVar6 = "SHARED  ";
  }
  else {
    pcVar6 = "PRIVATE ";
  }
  printf(pcVar6);
  if (*(int *)(iVar1 + 0x1dc) << 0x1f < 0) {
    printf("LAYER ");
  }
  if (*(int *)(iVar1 + 0x1dc) << 0x1e < 0) {
    printf("WINDOW ");
  }
  if (*(int *)(iVar1 + 0x1dc) << 0x1d < 0) {
    printf("CURSOR ");
  }
  if (*(int *)(iVar1 + 0x1dc) << 0x1c < 0) {
    printf("FONT ");
  }
  putchar(0x20);
  if (*(int *)(iVar1 + 0x1dc) << 0x17 < 0) {
    printf("INTERNAL ");
  }
  if (*(int *)(iVar1 + 0x1dc) << 0x16 < 0) {
    printf("EXTERNAL ");
  }
  putchar(0x20);
  if (*(int *)(iVar1 + 0x154) << 0x1e < 0) {
    printf("system only  ");
  }
  if (*(int *)(iVar1 + 0x154) << 0x1d < 0) {
    printf("video only   ");
  }
  if (*(int *)(iVar1 + 0x154) << 0x19 < 0) {
    printf("interlaced   ");
  }
  if (*(int *)(iVar1 + 0x154) << 0x1b < 0) {
    printf("double       ");
  }
  if (*(int *)(iVar1 + 0x154) << 0x16 < 0) {
    printf("triple       ");
  }
  if (*(int *)(iVar1 + 0x154) << 0x13 < 0) {
    printf("premultiplied");
  }
  printf("   %d\n",*(int *)(iVar1 + 0x20));
  return 0;
}
