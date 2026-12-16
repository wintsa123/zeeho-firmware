// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strstr、atoi、FUN_0002fad8、FUN_000204c8、FUN_0002028a，使用字符串 "peer="，并访问全局量 LAB_000a1886，根据条件分支处理。
// 名称：FUN_000a1850
// 地址：0xa1850
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a1850(undefined4 *param_1,char *param_2)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  void *__ptr;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined1 auStack_3c [24];

  pcVar2 = strstr(param_2," peer=");
  if (pcVar2 == (char *)0x0) {
    return 0xffffffff;
  }
  iVar3 = atoi(pcVar2 + 6);
  iVar3 = FUN_0002fad8(*(undefined4 *)(*(int *)*param_1 + 0x40),iVar3);
  if (iVar3 == 0) {
    pcVar2 = "DPP: Could not find bootstrapping info for the identified peer";
LAB_000a1886:
    FUN_000204c8(3,pcVar2);
    return 0xffffffff;
  }
  pcVar2 = strstr(param_2," tcp_port=");
  if (pcVar2 == (char *)0x0) {
    iVar4 = 0x22cc;
  }
  else {
    iVar4 = atoi(pcVar2 + 10);
  }
  __ptr = (void *)FUN_0002028a(param_2," tcp_addr=");
  bVar1 = false;
  if (__ptr != (void *)0x0) {
    iVar5 = FUN_000211f6(__ptr,auStack_3c);
    free(__ptr);
    if (iVar5 != 0) {
      return 0xffffffff;
    }
    bVar1 = true;
  }
  pcVar2 = strstr(param_2," own=");
  iVar5 = 0;
  if (pcVar2 != (char *)0x0) {
    iVar5 = atoi(pcVar2 + 5);
    iVar5 = FUN_0002fad8(*(undefined4 *)(*(int *)*param_1 + 0x40),iVar5);
    if (iVar5 == 0) {
      pcVar2 = "DPP: Could not find bootstrapping info for the identified local entry";
      goto LAB_000a1886;
    }
    if (*(undefined4 **)(iVar3 + 0xf0) != *(undefined4 **)(iVar5 + 0xf0)) {
      FUN_000204c8(3,"DPP: Mismatching curves in bootstrapping info (peer=%s own=%s)",
                   **(undefined4 **)(iVar3 + 0xf0),**(undefined4 **)(iVar5 + 0xf0));
      return 0xffffffff;
    }
  }
  pcVar2 = strstr(param_2," role=");
  if (pcVar2 != (char *)0x0) {
    pcVar2 = pcVar2 + 6;
    iVar6 = strncmp(pcVar2,"configurator",0xc);
    if (iVar6 != 0) {
      iVar6 = strncmp(pcVar2,"enrollee",8);
      if (iVar6 == 0) {
        uVar9 = 1;
      }
      else {
        iVar6 = strncmp(pcVar2,"either",6);
        if (iVar6 != 0) {
          return 0xffffffff;
        }
        uVar9 = 3;
      }
      goto LAB_000a1942;
    }
  }
  uVar9 = 2;
LAB_000a1942:
  pcVar2 = strstr(param_2," neg_freq=");
  iVar6 = 0;
  if (pcVar2 != (char *)0x0) {
    iVar6 = atoi(pcVar2 + 10);
  }
  if ((!bVar1) && (param_1[0x230] != 0)) {
    FUN_000257a0(&LAB_000a0f16_1,param_1,0);
    FUN_000257a0(0xa1bfd,param_1,0);
    FUN_000257a0(&LAB_000a0ab0_1,param_1,0);
    FUN_000257a0(0xa0a35,param_1,0);
    FUN_000257a0(0xa1bd3,param_1,0);
    FUN_000a0a1e(param_1);
    FUN_0002d0bc(param_1[0x230]);
  }
  piVar8 = (int *)*param_1;
  iVar5 = FUN_00030d6c(*(undefined4 *)(*piVar8 + 0x40),param_1[0x14a],iVar3,iVar5,uVar9,iVar6,
                       piVar8[0x117],(short)piVar8[0x118]);
  if (iVar5 != 0) {
    iVar7 = FUN_0002cf3c(iVar5,param_2);
    if (-1 < iVar7) {
      *(int *)(iVar5 + 0x184) = iVar6;
      iVar6 = FUN_000a0a00((undefined4 *)(iVar3 + 0x14));
      if (iVar6 == 0) {
        *(undefined4 *)(iVar5 + 0x58) = *(undefined4 *)(iVar3 + 0x14);
        *(undefined2 *)(iVar5 + 0x5c) = *(undefined2 *)(iVar3 + 0x18);
      }
      if (bVar1) {
        uVar9 = FUN_00038c90(*(undefined4 *)(*(int *)*param_1 + 0x40),iVar5,auStack_3c,iVar4,
                             *(undefined4 *)(param_1[2] + 0x5bc),1,param_1[0x14a],param_1,
                             &LAB_000a1090_1);
        return uVar9;
      }
      param_1[0x230] = iVar5;
      uVar9 = FUN_000a0b68(param_1);
      return uVar9;
    }
    FUN_0002d0bc(iVar5);
  }
  return 0xffffffff;
}
