// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、driver_get_log_level、fprintf、enable、retentionMode，使用字符串 "[GOC-D] %s enable(%d) retentionMode(%d) %s"，并访问全局量 DAT_58e04b67，根据条件分支处理。
// 名称：FUN_0002ee54
// 地址：0x2ee54
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002efd4) */

undefined4 FUN_0002ee54(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  short sVar2;
  FILE *__stream;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;

  *(char *)(unaff_r7 + 0xd) = (char)param_1;
  *(char *)(unaff_r5 + 0xd) = (char)param_1;
  *(char *)(param_1 + 0xd) = (char)param_3;
  *(undefined1 *)(unaff_r5 + 0xd) = unaff_r6;
  sVar2 = *(short *)((uint)*(byte *)(param_3 + 0x1b) +
                    (uint)*(byte *)(DAT_58e04b67 + 0x1c) * 0x2000000);
  iVar7 = (int)sVar2;
  DAT_3302f256 = (undefined1)sVar2;
  DAT_49213246 = DAT_3302f256;
  *(undefined1 *)(param_4 + 2) = 0x10;
  *(undefined1 *)(param_4 + 2) = 0x10;
  *(uint *)(iVar7 + 0x6c) = (uint)*(byte *)(param_4 + iVar7 * 0x1000000);
  bVar1 = *(byte *)(iVar7 + param_4);
  *(byte *)(bVar1 + 10) = bVar1;
  iVar7 = driver_get_log_level();
  if (1 < iVar7) {
    fprintf(stdout,"[GOC-D] \n%s enable(%d) retentionMode(%d)\n%s","PowerUpChip",0x6054f44f,
            (uint)bVar1,"");
  }
  iVar7 = open("/dev/btpower",0x802);
  if (iVar7 < 0) {
    iVar7 = driver_get_log_level();
    __stream = stdout;
    if (iVar7 < 2) {
      uVar5 = 0;
    }
    else {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      fprintf(__stream,"[GOC-D] \nfailed to open bt device error = (%s)\n%s",pcVar4,"");
      uVar5 = 0;
    }
  }
  else {
    if ((bVar1 & 0x4f) == 0) {
      uVar5 = 1;
    }
    else {
      uVar5 = 2;
    }
    iVar6 = ioctl(iVar7,0xbfad,uVar5);
    if (iVar6 < 0) {
      uVar5 = 0;
    }
    else {
      close(iVar7);
      uVar5 = 1;
    }
  }
  return uVar5;
}
