// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003cd9c、FUN_00031a66、FUN_000310a8、memcpy、FUN_0003345c，使用字符串 "AdvertiseInterface: Returning due to AutoTarg…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_000196e8
// 地址：0x196e8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000196e8(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  size_t __n;
  undefined4 uVar3;
  byte *pbVar5;
  byte *pbVar4;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  char acStack_74 [64];
  undefined1 auStack_34 [16];

  if (*(int *)(param_1 + 0x3944) == 0) {
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"AdvertiseInterface: Returning due to AutoTargetServices zero for %s",
                   param_2 + 0x15b2);
    }
  }
  else {
    for (piVar10 = *(int **)(param_1 + 0x2178); piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
      if (*(char *)((int)piVar10 + 0x15f2) != '\0') goto LAB_00019726;
    }
    piVar10 = (int *)param_2;
LAB_00019726:
    if (*(char *)(param_2 + 0x15f8) == '\0') {
      uVar6 = 2;
    }
    else {
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,
                     "AdvertiseInterface: Marking address record as kDNSRecordTypeKnownUnique for %s"
                     ,param_2 + 0x15b2);
      }
      uVar6 = 0x20;
    }
    puVar11 = (undefined4 *)(param_2 + 0x1580);
    FUN_00031a66(param_2 + 0xaf4,0,*puVar11,1,0x78,uVar6,0,0x1bc21,param_2);
    FUN_00031a66(param_2 + 0xe78,0,*puVar11,0xc,0x78,0x20,0,0,0);
    FUN_00031a66(param_2 + 0x11fc,0,*puVar11,0xd,0x78,2,0,0,0);
    __n = FUN_000310a8((void *)(param_1 + 0x1ae0),param_1 + 0x1be0);
    if (__n < 0x101) {
      memcpy((void *)(param_2 + 0xc6c),(void *)(param_1 + 0x1ae0),__n);
    }
    else {
      *(undefined1 *)(param_2 + 0xc6c) = 0;
    }
    if (*(int *)(param_2 + 0x1584) == 4) {
      *(undefined2 *)(param_2 + 0xafa) = 1;
      *(undefined4 *)(*(int *)(param_2 + 0xb18) + 4) = *(undefined4 *)(param_2 + 0x1588);
      FUN_0003345c(acStack_74,0x4a,"%d.%d.%d.%d.in-addr.arpa.",*(undefined1 *)(param_2 + 0x158b),
                   *(undefined1 *)(param_2 + 0x158a),*(undefined1 *)(param_2 + 0x1589),
                   *(undefined1 *)(param_2 + 0x1588));
    }
    else if (*(int *)(param_2 + 0x1584) == 6) {
      *(undefined2 *)(param_2 + 0xafa) = 0x1c;
      iVar9 = *(int *)(param_2 + 0xb18);
      uVar6 = *(undefined4 *)(param_2 + 0x158c);
      uVar3 = *(undefined4 *)(param_2 + 0x1590);
      uVar7 = *(undefined4 *)(param_2 + 0x1594);
      *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(param_2 + 0x1588);
      *(undefined4 *)(iVar9 + 8) = uVar6;
      *(undefined4 *)(iVar9 + 0xc) = uVar3;
      *(undefined4 *)(iVar9 + 0x10) = uVar7;
      pbVar5 = (byte *)(param_2 + 0x1597);
      pcVar8 = acStack_74;
      do {
        pbVar4 = pbVar5 + -1;
        bVar2 = *pbVar5;
        pcVar8[1] = '.';
        pcVar8[3] = '.';
        cVar1 = "0123456789ABCDEF"[bVar2 >> 4];
        *pcVar8 = "0123456789ABCDEF"[bVar2 & 0xf];
        pcVar8[2] = cVar1;
        pbVar5 = pbVar4;
        pcVar8 = pcVar8 + 4;
      } while ((byte *)(param_2 + 0x1587) != pbVar4);
      FUN_0003345c(auStack_34,10,"ip6.arpa.");
    }
    FUN_0003132a(param_2 + 0xff0,acStack_74);
    *(undefined1 *)(param_2 + 0xec0) = 1;
    *(undefined1 *)(param_2 + 0xec2) = 1;
    *(int *)(param_2 + 0xb30) = (int)piVar10 + 0xaf4;
    FUN_00018e04(param_1,param_2 + 0xaf4);
    FUN_00018e04(param_1,param_2 + 0xe78);
    *(undefined1 *)(param_2 + 0x1200) = 0;
  }
  return;
}
