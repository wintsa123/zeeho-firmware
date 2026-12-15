// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00011bf0、printf、FUN_00012118、putc、FUN_00011c88，使用字符串 "CHK"，并访问全局量 PTR_s_stdfast_00017188，根据条件分支处理。
// 名称：FUN_0001224c
// 地址：0x1224c
// 组件：pngfix
// 反编译器：Ghidra 12.2

void FUN_0001224c(int param_1)

{
  char *extraout_r1;
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  undefined *puVar6;
  char *pcVar7;

  if ((**(byte **)(param_1 + 0xc) & 0x18) == 0) {
    iVar3 = *(int *)(param_1 + 0x38);
    if (iVar3 < 0x10) {
      pcVar7 = "CHK";
      if (*(int *)(param_1 + 0x3c) == 0) {
        iVar2 = *(int *)(param_1 + 0x34);
        if (iVar2 < iVar3) {
          pcVar7 = "TFB";
        }
        if (iVar3 == iVar2 || iVar3 < iVar2) {
          if (iVar3 != iVar2) {
            pcVar7 = "OPT";
          }
          else {
            pcVar7 = "OK ";
          }
        }
      }
      FUN_00011bf0(*(undefined4 *)(*(int *)(param_1 + 4) + 0x38),stdout);
      uVar4 = (*(byte *)(param_1 + 0x89) >> 6) - 1 & 0xff;
      if (uVar4 < 3) {
        pcVar1 = (&PTR_s_stdfast_00017188)[uVar4];
      }
      else {
        pcVar1 = "supfast";
      }
      printf(" %s %s %d %d ",pcVar7,pcVar1,*(int *)(param_1 + 0x34),*(int *)(param_1 + 0x38));
      FUN_00012118(param_1 + 0x14,*(undefined4 *)(param_1 + 0x20),stdout);
      putc(0x20,stdout);
      FUN_00012118(param_1 + 0x24,*(undefined4 *)(param_1 + 0x30),stdout);
    }
    else {
      FUN_00011bf0(*(undefined4 *)(*(int *)(param_1 + 4) + 0x38),stdout);
      puVar5 = (undefined *)((*(byte *)(param_1 + 0x89) >> 6) - 1 & 0xff);
      if (puVar5 < (undefined *)0x3) {
        puVar6 = &DAT_00016aa0 + (int)puVar5 * 4;
        pcVar7 = extraout_r1;
      }
      else {
        pcVar7 = "supfast";
        puVar6 = puVar5;
      }
      if (puVar5 < (undefined *)0x3) {
        pcVar7 = *(char **)(puVar6 + 0x6e8);
      }
      uVar4 = *(int *)(param_1 + 0x80) + 6;
      if (uVar4 < 9) {
        pcVar1 = (&PTR_s_Z_VERSION_ERROR_00017164)[uVar4];
      }
      else {
        pcVar1 = "Z_*INVALID_RC*";
      }
      printf(" SKP %s %d %s ",pcVar7,*(int *)(param_1 + 0x34),pcVar1);
      FUN_00012118(param_1 + 0x14,*(undefined4 *)(param_1 + 0x20),stdout);
      putc(0x20,stdout);
      pcVar7 = *(char **)(param_1 + 0x58);
      if (pcVar7 == (char *)0x0) {
        pcVar7 = "[no_message]";
      }
      FUN_00011c88(pcVar7,stdout);
    }
    putc(0x20,stdout);
    fputs(*(char **)(*(int *)(param_1 + 8) + 4),stdout);
    putc(10,stdout);
  }
  if (-1 < *(int *)(param_1 + 0x7c)) {
    iVar3 = inflateEnd(param_1 + 0x40);
    *(int *)(param_1 + 0x80) = iVar3;
    if ((iVar3 != 0) && ((int)((uint)**(byte **)(param_1 + 0xc) << 0x1f) < 0)) {
      FUN_000121ac(param_1,1);
    }
  }
  FUN_00011874(param_1,0x8c);
  return;
}
