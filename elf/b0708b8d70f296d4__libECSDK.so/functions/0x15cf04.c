// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 mDNS_SetupResourceRecord、DomainNameLengthLimit、mDNSPlatformMemCopy、mDNS_snprintf、MakeDomainNameFromDNSNameString，使用字符串 "%d.%d.%d.%d.in-addr.arpa."，并访问全局量 LAB_0015cf2a，根据条件分支处理。
// 名称：FUN_0015cf04
// 地址：0x15cf04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0015cf04(int param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  byte *pbVar10;
  char acStack_74 [64];
  undefined1 auStack_34 [16];

  piVar8 = *(int **)(param_1 + 0x1fd4);
  if (piVar8 == (int *)0x0) {
LAB_0015cf2a:
    piVar8 = param_2;
  }
  else {
    cVar1 = *(char *)((int)piVar8 + 0x149a);
    while (cVar1 == '\0') {
      piVar8 = (int *)*piVar8;
      if (piVar8 == (int *)0x0) goto LAB_0015cf2a;
      cVar1 = *(char *)((int)piVar8 + 0x149a);
    }
  }
  mDNS_SetupResourceRecord(param_2 + 0x279,0,param_2[0x50a],1,0x78,2,0,0x1603bd,param_2);
  mDNS_SetupResourceRecord(param_2 + 0x354,0,param_2[0x50a],0xc,0x78,0x20,0,0,0);
  mDNS_SetupResourceRecord(param_2 + 0x42f,0,param_2[0x50a],0xd,0x78,2,0,0,0);
  uVar3 = DomainNameLengthLimit(param_1 + 0x1954,param_1 + 0x1a54);
  if (uVar3 < 0x101) {
    mDNSPlatformMemCopy(param_2 + 0x2d1,param_1 + 0x1954,uVar3);
    iVar5 = param_2[0x50b];
  }
  else {
    *(undefined1 *)(param_2 + 0x2d1) = 0;
    iVar5 = param_2[0x50b];
  }
  if (iVar5 == 4) {
    *(undefined2 *)((int)param_2 + 0x9ea) = 1;
    *(int *)(param_2[0x282] + 4) = param_2[0x50c];
    mDNS_snprintf(acStack_74,0x4a,"%d.%d.%d.%d.in-addr.arpa.",*(undefined1 *)((int)param_2 + 0x1433)
                  ,*(undefined1 *)((int)param_2 + 0x1432),*(undefined1 *)((int)param_2 + 0x1431),
                  (char)param_2[0x50c]);
  }
  else if (iVar5 == 6) {
    *(undefined2 *)((int)param_2 + 0x9ea) = 0x1c;
    iVar9 = param_2[0x282];
    iVar5 = param_2[0x50d];
    iVar4 = param_2[0x50e];
    iVar6 = param_2[0x50f];
    pbVar10 = (byte *)(param_2 + 0x510);
    *(int *)(iVar9 + 4) = param_2[0x50c];
    *(int *)(iVar9 + 8) = iVar5;
    *(int *)(iVar9 + 0xc) = iVar4;
    *(int *)(iVar9 + 0x10) = iVar6;
    pcVar7 = acStack_74;
    do {
      pbVar10 = pbVar10 + -1;
      bVar2 = *pbVar10;
      pcVar7[1] = '.';
      pcVar7[3] = '.';
      cVar1 = "0123456789ABCDEF"[bVar2 >> 4];
      *pcVar7 = "0123456789ABCDEF"[bVar2 & 0xf];
      pcVar7[2] = cVar1;
      pcVar7 = pcVar7 + 4;
    } while ((byte *)(param_2 + 0x50c) != pbVar10);
    mDNS_snprintf(auStack_34,10,"ip6.arpa.");
  }
  MakeDomainNameFromDNSNameString(param_2 + 0x3ac,acStack_74);
  *(undefined1 *)(param_2 + 0x365) = 1;
  *(undefined1 *)((int)param_2 + 0xd96) = 1;
  param_2[0x287] = (int)(piVar8 + 0x279);
  mDNS_Register_internal(param_1,param_2 + 0x279);
  mDNS_Register_internal(param_1,param_2 + 0x354);
  debugf_("Not creating HINFO record: platform support layer provided no information");
  *(undefined1 *)(param_2 + 0x430) = 0;
  return;
}
