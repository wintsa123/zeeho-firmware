// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strstr、atoi、FUN_0005fa80、FUN_000337a0、FUN_000335c2，使用字符串 "peer="，并访问全局量 LAB_0006ae7e，根据条件分支处理。
// 名称：FUN_0006ae48
// 地址：0x6ae48
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006ae48(undefined4 *param_1,char *param_2)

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
  iVar3 = FUN_0005fa80(*(undefined4 *)(*(int *)*param_1 + 0x44),iVar3);
  if (iVar3 == 0) {
    pcVar2 = "DPP: Could not find bootstrapping info for the identified peer";
LAB_0006ae7e:
    FUN_000337a0(3,pcVar2);
    return 0xffffffff;
  }
  pcVar2 = strstr(param_2," tcp_port=");
  if (pcVar2 == (char *)0x0) {
    iVar4 = 0x22cc;
  }
  else {
    iVar4 = atoi(pcVar2 + 10);
  }
  __ptr = (void *)FUN_000335c2(param_2," tcp_addr=");
  bVar1 = false;
  if (__ptr != (void *)0x0) {
    iVar5 = FUN_0003444c(__ptr,auStack_3c);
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
    iVar5 = FUN_0005fa80(*(undefined4 *)(*(int *)*param_1 + 0x44),iVar5);
    if (iVar5 == 0) {
      pcVar2 = "DPP: Could not find bootstrapping info for the identified local entry";
      goto LAB_0006ae7e;
    }
    if (*(undefined4 **)(iVar3 + 0xf0) != *(undefined4 **)(iVar5 + 0xf0)) {
      FUN_000337a0(3,"DPP: Mismatching curves in bootstrapping info (peer=%s own=%s)",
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
      goto LAB_0006af3a;
    }
  }
  uVar9 = 2;
LAB_0006af3a:
  pcVar2 = strstr(param_2," neg_freq=");
  iVar6 = 0;
  if (pcVar2 != (char *)0x0) {
    iVar6 = atoi(pcVar2 + 10);
  }
  if ((!bVar1) && (param_1[0x244] != 0)) {
    FUN_00032538(&LAB_0006a31e_1,param_1,0);
    FUN_00032538(0x6b205,param_1,0);
    FUN_00032538(&LAB_00069f30_1,param_1,0);
    FUN_00032538(0x69eb5,param_1,0);
    FUN_00032538(0x6b1db,param_1,0);
    FUN_00069e9e(param_1);
    FUN_0005cec4(param_1[0x244]);
  }
  piVar8 = (int *)*param_1;
  iVar5 = FUN_0006124c(*(undefined4 *)(*piVar8 + 0x44),param_1[0x14a],iVar3,iVar5,uVar9,iVar6,
                       piVar8[0x117],(short)piVar8[0x118]);
  if (iVar5 != 0) {
    FUN_0006a270(param_1,iVar5);
    iVar7 = FUN_0005cd44(iVar5,param_2);
    if (-1 < iVar7) {
      *(int *)(iVar5 + 0x184) = iVar6;
      iVar6 = FUN_00069e80((undefined4 *)(iVar3 + 0x14));
      if (iVar6 == 0) {
        *(undefined4 *)(iVar5 + 0x58) = *(undefined4 *)(iVar3 + 0x14);
        *(undefined2 *)(iVar5 + 0x5c) = *(undefined2 *)(iVar3 + 0x18);
      }
      if (bVar1) {
        uVar9 = FUN_00069acc(*(undefined4 *)(*(int *)*param_1 + 0x44),iVar5,auStack_3c,iVar4,
                             *(undefined4 *)(param_1[2] + 0x4f4),1,param_1[0x14a],param_1,
                             &LAB_0006a5a0_1);
        return uVar9;
      }
      param_1[0x244] = iVar5;
      uVar9 = FUN_00069fe8(param_1);
      return uVar9;
    }
    FUN_0005cec4(iVar5);
  }
  return 0xffffffff;
}
