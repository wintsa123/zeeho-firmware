// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strstr、atoi、FUN_0002fad8、free、strchr，使用字符串 "own="，并访问全局量 DAT_000ff335，根据条件分支处理。
// 名称：FUN_0003b53c
// 地址：0x3b53c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b53c(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  void *__dest;
  undefined4 uVar4;
  size_t __n;
  uint uVar5;
  uint uVar6;
  int iVar7;

  pcVar1 = strstr(param_2," own=");
  if (pcVar1 == (char *)0x0) {
    return 0xffffffff;
  }
  iVar2 = atoi(pcVar1 + 5);
  iVar2 = FUN_0002fad8(*(undefined4 *)(param_1 + 0xf84),iVar2);
  if (iVar2 == 0) {
    pcVar1 = "DPP: Identified bootstrap info not found";
  }
  else {
    if (*(int *)(iVar2 + 0xc) == 1) {
      *(int *)(param_1 + 0xfcc) = iVar2;
      *(undefined4 *)(iVar2 + 0xf4) = 0;
      free(*(void **)(param_1 + 0xfd4));
      *(undefined4 *)(param_1 + 0xfd4) = 0;
      pcVar1 = strstr(param_2," identifier=");
      if (pcVar1 != (char *)0x0) {
        pcVar1 = pcVar1 + 0xc;
        pcVar3 = strchr(pcVar1,0x20);
        if (pcVar3 == (char *)0x0) {
          return 0xffffffff;
        }
        __n = (int)pcVar3 - (int)pcVar1;
        __dest = malloc(__n + 1);
        *(void **)(param_1 + 0xfd4) = __dest;
        if (__dest == (void *)0x0) {
          return 0xffffffff;
        }
        memcpy(__dest,pcVar1,__n);
        *(undefined1 *)((int)__dest + __n) = 0;
      }
      pcVar1 = strstr(param_2," code=");
      if (pcVar1 == (char *)0x0) {
        return 0xffffffff;
      }
      free(*(void **)(param_1 + 0xfd0));
      pcVar1 = strdup(pcVar1 + 6);
      *(char **)(param_1 + 0xfd0) = pcVar1;
      if (pcVar1 == (char *)0x0) {
        return 0xffffffff;
      }
      pcVar1 = strstr(param_2," init=1");
      pcVar3 = strstr(param_2," init=2");
      if ((pcVar1 != (char *)0x0) || (pcVar3 != (char *)0x0)) {
        FUN_000204c8(2,"DPP: Initiating PKEX");
        FUN_00035f34(*(undefined4 *)(param_1 + 0xfc8));
        iVar2 = FUN_00035f76(param_1,iVar2,param_1 + 0x44,*(undefined4 *)(param_1 + 0xfd4),
                             *(undefined4 *)(param_1 + 0xfd0),pcVar3 != (char *)0x0);
        *(int *)(param_1 + 0xfc8) = iVar2;
        if (iVar2 == 0) {
          return 0xffffffff;
        }
        uVar6 = *(uint *)(param_1 + 0x324);
        iVar7 = *(int *)(iVar2 + 0xf0);
        *(undefined4 *)(iVar2 + 0x104) = 0x985;
        uVar5 = uVar6;
        if (1999 < uVar6) {
          uVar5 = 2000;
        }
        if (pcVar3 == (char *)0x0) {
          uVar4 = 7;
        }
        else {
          uVar4 = 0x12;
        }
        FUN_00020a34(param_1,3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",0xff,0xff,
                     0xff,0xff,0xff,0xff,0x985,uVar4);
        FUN_000c7970(param_1,*(undefined4 *)(iVar2 + 0x104),&DAT_000ff335,param_1 + 0x44,
                     &DAT_000ff335,*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 4),uVar5,
                     0x39b5d,0);
        *(undefined4 *)(iVar2 + 0x100) = 1;
        if (uVar6 == 0) {
          uVar5 = 2000;
        }
        *(uint *)(iVar2 + 0xfc) = uVar5;
      }
      free(*(void **)(param_1 + 0xfd8));
      pcVar1 = strdup(param_2);
      *(char **)(param_1 + 0xfd8) = pcVar1;
      return 1;
    }
    pcVar1 = "DPP: Identified bootstrap info not for PKEX";
  }
  FUN_000204c8(2,pcVar1);
  return 0xffffffff;
}
