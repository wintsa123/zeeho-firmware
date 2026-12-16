// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00077f5c、fopen、fwrite、fclose、FUN_000337a0，使用字符串 "wb"，并访问全局量 DAT_000d03cc，根据条件分支处理。
// 名称：FUN_00078064
// 地址：0x78064
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00078064(void)

{
  bool bVar1;
  int iVar2;
  FILE *__s;
  size_t sVar3;
  char *pcVar4;
  uint uVar5;
  undefined1 local_25;
  undefined1 auStack_24 [20];

  if ((DAT_000d03cc != (char *)0x0) && (iVar2 = FUN_00077f5c(auStack_24,0x14), -1 < iVar2)) {
    __s = fopen(DAT_000d03cc,"wb");
    if (__s == (FILE *)0x0) {
      pcVar4 = "random: Could not open entropy file %s for writing";
    }
    else {
      uVar5 = DAT_000d03d0;
      if (0xfe < DAT_000d03d0) {
        uVar5 = 0xff;
      }
      local_25 = (undefined1)uVar5;
      sVar3 = fwrite(&local_25,1,1,__s);
      if (sVar3 == 1) {
        sVar3 = fwrite(auStack_24,0x14,1,__s);
        bVar1 = false;
        if (sVar3 != 1) {
          bVar1 = true;
        }
      }
      else {
        bVar1 = true;
      }
      fclose(__s);
      if (!bVar1) {
        FUN_000337a0(2,"random: Updated entropy file %s (own_pool_ready=%u)",DAT_000d03cc,
                     DAT_000d03d0);
        return;
      }
      pcVar4 = "random: Could not write entropy data to %s";
    }
    FUN_000337a0(5,pcVar4,DAT_000d03cc);
  }
  return;
}
