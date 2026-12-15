// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00012eac、__errno_location、fprintf、strerror、d，使用字符串 "%s: error!: mtd%d does not correspond to any …"，并访问全局量 DAT_000280d0，根据条件分支处理。
// 名称：FUN_00011364
// 地址：0x11364
// 组件：mtdinfo
// 反编译器：Ghidra 12.2

undefined4 FUN_00011364(undefined4 param_1,int param_2,int param_3)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int param1;
  uint local_144;
  uint uStack_140;
  uint local_13c;
  uint local_138;
  int local_134;
  int local_128;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  char acStack_110 [65];
  char acStack_cf [135];
  undefined4 local_48;
  undefined4 uStack_44;
  uint local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_28;
  byte local_24;

  iVar2 = FUN_00012eac(param_1,param_3,&local_120);
  if (iVar2 != 0) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    if (iVar2 == 0x13) {
      fprintf(stderr,"%s: error!: mtd%d does not correspond to any existing MTD device\n","mtdinfo",
              param_3);
      return 0xffffffff;
    }
    fprintf(stderr,"%s: error!: cannot get information about MTD device %d\n","mtdinfo",param_3);
    pFVar1 = stderr;
    pcVar4 = strerror(iVar2);
    fprintf(pFVar1,"%*serror %d (%s)\n",9,"",iVar2,pcVar4);
    return 0xffffffff;
  }
  printf("mtd%d\n",local_120);
  printf("Name:                           %s\n",acStack_cf);
  printf("Type:                           %s\n",acStack_110);
  printf("Eraseblock size:                ");
  FUN_000142d8(local_3c,(int)local_3c >> 0x1f,0);
  putchar(10);
  printf("Amount of eraseblocks:          %d (",local_40);
  FUN_000142d8(local_48,uStack_44,0);
  puts(")");
  if (local_38 < 2) {
    pcVar4 = "byte";
  }
  else {
    pcVar4 = "bytes";
  }
  printf("Minimum input/output unit size: %d %s\n",local_38,pcVar4);
  if ((int)((uint)*(byte *)(param_2 + 0xc) << 0x1f) < 0) {
    if (local_34 < 2) {
      pcVar4 = "byte";
    }
    else {
      pcVar4 = "bytes";
    }
    printf("Sub-page size:                  %d %s\n",local_34,pcVar4);
  }
  else if ((local_114 - 4U & 0xfffffffb) == 0) {
    puts("Sub-page size:                  unknown");
  }
  if (0 < local_30) {
    printf("OOB size:                       %d bytes\n",local_30);
  }
  if (0 < (int)local_28) {
    printf("Additional erase regions:       %d\n",local_30);
  }
  if ((int)((uint)*(byte *)(param_2 + 0xc) << 0x1f) < 0) {
    printf("Character device major/minor:   %d:%d\n",local_11c,local_118);
  }
  if ((local_24 & 2) == 0) {
    pcVar4 = "false";
  }
  else {
    pcVar4 = "true";
  }
  printf("Bad blocks are allowed:         %s\n",pcVar4);
  if ((local_24 & 1) == 0) {
    pcVar4 = "false";
  }
  else {
    pcVar4 = "true";
  }
  printf("Device is writable:             %s\n",pcVar4);
  if ((int)((uint)DAT_000280d0 << 0x1e) < 0) {
    if ((int)((uint)*(byte *)(param_2 + 0xc) << 0x1f) < 0) {
      FUN_0001185c(&local_144,local_3c,local_38,local_34,0,1,0);
      printf("Default UBI VID header offset:  %d\n",local_138);
      printf("Default UBI data offset:        %d\n",local_134);
      printf("Default UBI LEB size:           ");
      FUN_000142d8(local_144,(int)local_144 >> 0x1f,0);
      putchar(10);
      printf("Maximum UBI volumes count:      %d\n",local_128);
    }
    else {
      fprintf(stderr,"%s: error!: cannot provide UBI info, becasue sub-page size is not known\n",
              "mtdinfo");
    }
  }
  if ((DAT_000280d4 != (char *)0x0) && (((int)((uint)DAT_000280d0 << 0x1d) < 0 || (local_28 != 0))))
  {
    uStack_140 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_13c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_138 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_144 = 0;
    iVar2 = open(DAT_000280d4,0x80000);
    if (iVar2 == -1) {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      fprintf(stderr,"%s: error!: couldn\'t open MTD dev: %s\n","mtdinfo",DAT_000280d4);
      pFVar1 = stderr;
      pcVar4 = strerror(iVar2);
      fprintf(pFVar1,"%*serror %d (%s)\n",9,"",iVar2,pcVar4);
      if (local_28 == 0) {
        local_144 = local_28;
        local_138 = local_28;
        uStack_140 = local_3c;
        local_13c = local_40;
        FUN_00011164(&local_120,0xffffffff,&local_144);
      }
    }
    else {
      if (local_28 == 0) {
        local_144 = local_28;
        uStack_140 = local_3c;
        local_138 = local_28;
        local_13c = local_40;
        FUN_00011164(&local_120,iVar2,&local_144);
      }
      else if (0 < (int)local_28) {
        param1 = 0;
        do {
          while( true ) {
            printf("Eraseblock region %i: ",param1);
            iVar5 = FUN_00013700(iVar2,param1,&local_144);
            if (iVar5 == 0) break;
            puts(" info is unavailable");
            param1 = param1 + 1;
            if ((int)local_28 <= param1) goto LAB_000115bc;
          }
          printf(" offset: %#x size: %#x numblocks: %#x\n",local_144,uStack_140,local_13c);
          if ((int)((uint)DAT_000280d0 << 0x1d) < 0) {
            FUN_00011164(&local_120,iVar2,&local_144);
          }
          param1 = param1 + 1;
        } while (param1 < (int)local_28);
      }
LAB_000115bc:
      close(iVar2);
    }
  }
  putchar(10);
  return 0;
}
