// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 builtin_strncpy、getenv、strncmp、snprintf、readlink，使用字符串 "fb0"，并访问全局量 LAB_000155f6，根据条件分支处理。
// 名称：FUN_00015438
// 地址：0x15438
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00015438(int param_1)

{
  int iVar1;
  ssize_t sVar2;
  FILE *pFVar3;
  char *pcVar4;
  int local_2c8;
  int local_2c4;
  uint local_2c0;
  uint local_2bc;
  uint local_2b8;
  uint local_2b4;
  char local_2b0 [8];
  char acStack_2a8 [128];
  char acStack_228 [516];

  local_2b0[4] = 0;
  local_2c8 = -1;
  local_2c4 = -1;
  builtin_strncpy(local_2b0,"fb0",4);
  pcVar4 = *(char **)(dfb_config + 0x38);
  if ((pcVar4 != (char *)0x0) || (pcVar4 = getenv("FRAMEBUFFER"), pcVar4 != (char *)0x0)) {
    iVar1 = strncmp(pcVar4,"/dev/fb/",8);
    if (iVar1 == 0) {
      snprintf(local_2b0,5,"fb%s",pcVar4 + 8);
    }
    else {
      iVar1 = strncmp(pcVar4,"/dev/fb",7);
      if (iVar1 == 0) {
        snprintf(local_2b0,5,"fb%s",pcVar4 + 7);
      }
    }
  }
  snprintf(acStack_2a8,0x80,"/sys/class/graphics/%s/device",local_2b0);
  sVar2 = readlink(acStack_2a8,acStack_228,0x200);
  if (sVar2 != -1) {
    acStack_228[sVar2] = '\0';
    pcVar4 = basename(acStack_228);
    iVar1 = __isoc99_sscanf(pcVar4,"0000:%02x:%02x.%1x",&local_2c0,&local_2bc,&local_2b8);
    if (iVar1 == 3) {
      *(uint *)(param_1 + 0x24c) = local_2c0;
      *(uint *)(param_1 + 0x250) = local_2bc;
      *(uint *)(param_1 + 0x254) = local_2b8;
    }
    snprintf(acStack_2a8,0x80,"/sys/class/graphics/%s/device/vendor",local_2b0);
    pFVar3 = fopen(acStack_2a8,"r");
    if (pFVar3 != (FILE *)0x0) {
      pcVar4 = fgets(acStack_228,0x200,pFVar3);
      if (pcVar4 != (char *)0x0) {
        iVar1 = __isoc99_sscanf(acStack_228,"0x%04x",&local_2c8);
        if (iVar1 == 1) {
          *(short *)(param_1 + 600) = (short)local_2c8;
        }
      }
      fclose(pFVar3);
    }
    snprintf(acStack_2a8,0x80,"/sys/class/graphics/%s/device/device",local_2b0);
    pFVar3 = fopen(acStack_2a8,"r");
    if (pFVar3 != (FILE *)0x0) {
      pcVar4 = fgets(acStack_228,0x200,pFVar3);
      if (pcVar4 != (char *)0x0) {
        iVar1 = __isoc99_sscanf(acStack_228,"0x%04x",&local_2c4);
        if (iVar1 == 1) {
          *(short *)(param_1 + 0x25a) = (short)local_2c4;
        }
      }
      fclose(pFVar3);
    }
  }
  if (((local_2c8 != -1) && (local_2c4 != -1)) ||
     (pFVar3 = fopen("/proc/bus/pci/devices","r"), pFVar3 == (FILE *)0x0)) {
    return;
  }
  do {
    do {
      pcVar4 = fgets(acStack_228,0x200,pFVar3);
      if (pcVar4 == (char *)0x0) goto LAB_000155f6;
      iVar1 = __isoc99_sscanf(acStack_228,"%04x\t%04x%04x",&local_2b4,&local_2c8,&local_2c4);
    } while (iVar1 != 3);
    local_2c0 = (local_2b4 & 0xffff) >> 8;
    local_2bc = (local_2b4 & 0xff) >> 3;
    local_2b8 = local_2b4 & 7;
  } while (((local_2c0 != *(uint *)(dfb_config + 0x74)) ||
           (local_2bc != *(uint *)(dfb_config + 0x78))) ||
          (local_2b8 != *(uint *)(dfb_config + 0x7c)));
  *(uint *)(param_1 + 0x24c) = local_2c0;
  *(short *)(param_1 + 600) = (short)local_2c8;
  *(short *)(param_1 + 0x25a) = (short)local_2c4;
  *(uint *)(param_1 + 0x250) = local_2bc;
  *(uint *)(param_1 + 0x254) = local_2b8;
LAB_000155f6:
  fclose(pFVar3);
  return;
}
