// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cdd6、FUN_0003cd9c、FUN_00011e5e、FUN_00011d0c、FUN_00035b84，使用字符串 "DNSServiceGetAddrInfo: kDNSServiceFlagsServic…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_000387bc
// 地址：0x387bc
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_000387bc(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  undefined1 uVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  void *__dest;
  bool bVar13;
  undefined4 local_22c;
  char acStack_228 [256];
  undefined1 auStack_128 [260];

  iVar10 = param_1 + 0x6c;
  uVar3 = FUN_0003cdd6(iVar10,*(undefined4 *)(param_1 + 0x70));
  pcVar4 = (char *)FUN_0003cdd6(iVar10,*(undefined4 *)(param_1 + 0x70));
  if ((int)(uVar3 << 3) < 0) {
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"DNSServiceGetAddrInfo: kDNSServiceFlagsServiceIndex is SET by the client");
    }
    pcVar8 = (char *)0x0;
    pcVar11 = pcVar4;
  }
  else {
    pcVar11 = (char *)0xffffffff;
    pcVar8 = pcVar4;
  }
  FUN_00011e5e(param_1 + 0x90,0x568);
  pcVar4 = (char *)FUN_00011d0c(&DAT_0007ad20,pcVar8);
  if ((pcVar8 != (char *)0x0) && (pcVar4 == (char *)0x0)) {
    if ((char *)0x1 < pcVar8) {
      FUN_0003cd9c(0,
                   "handle_addrinfo_request: interfaceIndex %d is currently inactive requested by client[%d][%s]"
                   ,pcVar8,*(undefined4 *)(param_1 + 0xc),param_1 + 0x10);
    }
    iVar5 = FUN_00035b84(pcVar8);
    if (iVar5 != 0) {
      if (DAT_0007ad18 == 0) {
        return -0x10004;
      }
      pcVar4 = "handle_addrinfo_request: bad interfaceIndex %d";
      uVar6 = 3;
      goto LAB_00038848;
    }
    pcVar4 = pcVar8;
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"handle_addrinfo_request: query pending for interface index %d",pcVar8);
    }
  }
  *(uint *)(param_1 + 0x88) = uVar3;
  *(char **)(param_1 + 0x8c) = pcVar8;
  *(char **)(param_1 + 0x90) = pcVar4;
  *(uint *)(param_1 + 0x94) = uVar3;
  uVar7 = FUN_0003cdd6(iVar10,*(undefined4 *)(param_1 + 0x70));
  *(uint *)(param_1 + 0x98) = uVar7;
  if (3 < uVar7) {
    return -0x10004;
  }
  iVar10 = FUN_0003ce4c(iVar10,*(undefined4 *)(param_1 + 0x70),acStack_228,0x100);
  if (iVar10 < 0) {
    return -0x10004;
  }
  if (*(int *)(param_1 + 0x6c) == 0) {
    pcVar8 = *(char **)(param_1 + 8);
    pcVar4 = "%3d: DNSServiceGetAddrInfo(unreadable parameters)";
    uVar6 = 0;
LAB_00038848:
    FUN_0003cd9c(uVar6,pcVar4,pcVar8);
    return -0x10004;
  }
  iVar10 = FUN_0003132a(auStack_128,acStack_228);
  if (iVar10 == 0) {
    pcVar4 = "ERROR: handle_addrinfo_request: bad hostname: %s";
    pcVar8 = acStack_228;
    uVar6 = 0;
    goto LAB_00038848;
  }
  if (*(int *)(param_1 + 0x98) == 0) {
    uVar3 = uVar3 | 0x8000;
    *(undefined4 *)(param_1 + 0x98) = 3;
  }
  __dest = (void *)(param_1 + 0x4b8);
  *(char **)(param_1 + 0x494) = pcVar11;
  *(undefined4 *)(param_1 + 0x498) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0x1ec) = *(undefined4 *)(param_1 + 0x90);
  *(char **)(param_1 + 0x1e8) = pcVar11;
  *(uint *)(param_1 + 0x49c) = uVar3;
  *(uint *)(param_1 + 0x1f0) = uVar3;
  *(undefined4 *)(param_1 + 0x4a0) = 0;
  *(undefined4 *)(param_1 + 0x4a4) = 0;
  *(undefined4 *)(param_1 + 0x4a8) = 0;
  *(undefined4 *)(param_1 + 0x4ac) = 0;
  *(undefined4 *)(param_1 + 0x4b0) = 0;
  *(undefined4 *)(param_1 + 500) = *(undefined4 *)(param_1 + 0x4a0);
  *(undefined4 *)(param_1 + 0x1f8) = *(undefined4 *)(param_1 + 0x4a4);
  *(undefined4 *)(param_1 + 0x1fc) = *(undefined4 *)(param_1 + 0x4a8);
  *(undefined4 *)(param_1 + 0x200) = *(undefined4 *)(param_1 + 0x4ac);
  *(undefined4 *)(param_1 + 0x204) = 0;
  memcpy(__dest,auStack_128,0x100);
  memcpy((void *)(param_1 + 0x20c),__dest,0x100);
  bVar1 = (byte)(uVar3 >> 8) & 1;
  *(byte *)(param_1 + 0x5bc) = bVar1;
  *(byte *)(param_1 + 0x310) = bVar1;
  *(undefined1 *)(param_1 + 0x5bd) = 0;
  uVar9 = 1;
  *(undefined1 *)(param_1 + 0x311) = 0;
  *(undefined1 *)(param_1 + 0x5c3) = 0;
  *(undefined1 *)(param_1 + 0x317) = 0;
  uVar2 = (undefined1)((uVar3 & 0xfffff) >> 0x13);
  *(undefined1 *)(param_1 + 0x5c4) = uVar2;
  *(undefined1 *)(param_1 + 0x318) = uVar2;
  uVar2 = (undefined1)((uVar3 & 0x7ff) >> 10);
  *(undefined1 *)(param_1 + 0x5be) = uVar2;
  *(undefined1 *)(param_1 + 0x312) = uVar2;
  *(undefined2 *)(param_1 + 0x5ba) = 1;
  uVar2 = (undefined1)((uVar3 & 0x1fff) >> 0xc);
  *(undefined1 *)(param_1 + 0x5bf) = uVar2;
  *(undefined1 *)(param_1 + 0x313) = uVar2;
  *(undefined2 *)(param_1 + 0x30e) = 1;
  uVar2 = (undefined1)((uVar3 & 0xffff) >> 0xf);
  *(undefined1 *)(param_1 + 0x5c0) = uVar2;
  *(undefined1 *)(param_1 + 0x314) = uVar2;
  bVar1 = (byte)(uVar3 >> 0x10) & 1;
  *(byte *)(param_1 + 0x5c2) = bVar1;
  *(byte *)(param_1 + 0x316) = bVar1;
  if (-1 < (int)(uVar3 << 10)) {
    if (-1 < (int)(uVar3 << 8)) goto LAB_0003898c;
    uVar9 = 2;
  }
  *(undefined1 *)(param_1 + 0x5c8) = uVar9;
  *(undefined1 *)(param_1 + 0x31c) = uVar9;
LAB_0003898c:
  iVar12 = param_1 + 0x9c;
  iVar5 = param_1 + 0x348;
  *(undefined1 *)(param_1 + 0x414) = 0;
  *(undefined1 *)(param_1 + 0x168) = 0;
  *(undefined1 *)(param_1 + 0x5c9) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined4 *)(param_1 + 0x5e4) = 0;
  *(undefined4 *)(param_1 + 0x338) = 0;
  *(undefined4 *)(param_1 + 0x38c) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  FUN_00036ac4(iVar12,param_1);
  FUN_00036ac4(iVar5,param_1);
  *(undefined4 *)(param_1 + 0x418) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x41c) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  iVar10 = FUN_00031012(auStack_128);
  if (iVar10 != 0) {
    *(undefined1 *)(param_1 + 0x5c8) = 0;
    *(undefined1 *)(param_1 + 0x31c) = 0;
  }
  local_22c = strlen(acStack_228);
  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(1,"%3d: DNSServiceGetAddrInfo(%X, %d, %d, %##s) START PID[%d](%s)",
                 *(undefined4 *)(param_1 + 8),uVar3,pcVar8,*(undefined4 *)(param_1 + 0x98),
                 auStack_128,*(undefined4 *)(param_1 + 0xc),param_1 + 0x10);
  }
  if (*(int *)(param_1 + 0x98) << 0x1e < 0) {
    *(undefined2 *)(param_1 + 0x5b8) = 0x1c;
    *(undefined1 *)(param_1 + 0x5c5) = 0;
    if ((((*(byte *)(param_1 + 0x5c8) & 0xfd) == 1) ||
        ((local_22c != 0 && (acStack_228[local_22c - 1] == '.')))) ||
       ((DAT_0007ad00 == '\0' && (iVar10 = FUN_00031148(auStack_128), iVar10 != 1)))) {
      bVar13 = false;
      *(undefined2 *)(param_1 + 0x5c6) = 0;
    }
    else {
      *(undefined2 *)(param_1 + 0x5c6) = 0x101;
      iVar10 = FUN_00031148(__dest);
      bVar13 = iVar10 == 1;
    }
    *(bool *)(param_1 + 0x5c1) = bVar13;
    *(int *)(param_1 + 0x5ec) = param_1;
    *(undefined4 *)(param_1 + 0x5e8) = 0x374c5;
    iVar10 = FUN_0002215c(&DAT_0007ad20,iVar5);
    if (iVar10 != 0) {
      FUN_0003cd9c(0,"ERROR: mDNS_StartQuery: %d",iVar10);
      *(undefined4 *)(param_1 + 0x5ec) = 0;
      return iVar10;
    }
    *(undefined1 **)(param_1 + 0x84) = &LAB_00039688_1;
    if (DAT_0007ad10 != 0) {
      FUN_000386cc(iVar5,param_1,1);
    }
  }
  if (*(int *)(param_1 + 0x98) << 0x1f < 0) {
    *(undefined2 *)(param_1 + 0x30c) = 1;
    *(undefined1 *)(param_1 + 0x319) = 0;
    if ((((*(byte *)(param_1 + 0x31c) & 0xfd) == 1) ||
        ((local_22c != 0 && (acStack_228[local_22c - 1] == '.')))) ||
       ((DAT_0007ad00 == '\0' && (iVar10 = FUN_00031148(auStack_128), iVar10 != 1)))) {
      bVar13 = false;
      *(undefined2 *)(param_1 + 0x31a) = 0;
    }
    else {
      *(undefined2 *)(param_1 + 0x31a) = 0x101;
      iVar10 = FUN_00031148((void *)(param_1 + 0x20c));
      bVar13 = iVar10 == 1;
    }
    *(bool *)(param_1 + 0x315) = bVar13;
    *(undefined4 *)(param_1 + 0x33c) = 0x374c5;
    *(int *)(param_1 + 0x340) = param_1;
    iVar10 = FUN_0002215c(&DAT_0007ad20,iVar12);
    if (iVar10 != 0) {
      FUN_0003cd9c(0,"ERROR: mDNS_StartQuery: %d",iVar10);
      *(undefined4 *)(param_1 + 0x340) = 0;
      if (*(int *)(param_1 + 0x98) << 0x1e < 0) {
        FUN_0001b7e4(&DAT_0007ad20,iVar5);
        *(undefined4 *)(param_1 + 0x5ec) = 0;
        return iVar10;
      }
      return iVar10;
    }
    *(undefined1 **)(param_1 + 0x84) = &LAB_00039688_1;
    if (DAT_0007ad10 != 0) {
      FUN_000386cc(iVar12,param_1,1);
      return 0;
    }
  }
  return 0;
}
