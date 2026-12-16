// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003cdd6、FUN_0003cd9c、FUN_00011d0c、FUN_00035b84、FUN_0003ce4c，使用字符串 "handle_resolve_request: mapping kDNSServiceIn…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_00038e58
// 地址：0x38e58
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00038e58(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  size_t sVar10;
  char *pcVar11;
  int iVar12;
  undefined1 auStack_c50 [64];
  undefined1 auStack_c10 [256];
  undefined1 auStack_b10 [256];
  undefined1 auStack_a10 [256];
  undefined1 auStack_910 [256];
  undefined1 auStack_810 [1012];
  undefined1 auStack_41c [1016];

  iVar12 = param_1 + 0x6c;
  uVar5 = FUN_0003cdd6(iVar12,*(undefined4 *)(param_1 + 0x70));
  iVar6 = FUN_0003cdd6(iVar12,*(undefined4 *)(param_1 + 0x70));
  if (iVar6 == -3) {
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(1,
                   "handle_resolve_request: mapping kDNSServiceInterfaceIndexP2P to kDNSServiceInterfaceIndexAny + kDNSServiceFlagsIncludeP2P"
                  );
    }
    uVar5 = uVar5 | 0x20000;
    iVar6 = 0;
  }
  iVar7 = FUN_00011d0c(&DAT_0007ad20,iVar6);
  if ((iVar6 != 0) && (iVar7 == 0)) {
    iVar7 = FUN_00035b84(iVar6);
    if (iVar7 != 0) {
      if (DAT_0007ad18 == 0) {
        return -0x10004;
      }
      pcVar11 = "handle_resolve_request: bad interfaceIndex %d";
      uVar8 = 3;
      goto LAB_00038eb4;
    }
    iVar7 = iVar6;
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"handle_resolve_request: resolve pending for interface index %d",iVar6);
    }
  }
  iVar9 = FUN_0003ce4c(iVar12,*(undefined4 *)(param_1 + 0x70),auStack_c10,0x100);
  if (((iVar9 < 0) ||
      (iVar9 = FUN_0003ce4c(iVar12,*(undefined4 *)(param_1 + 0x70),auStack_810,0x3f1), iVar9 < 0))
     || (iVar12 = FUN_0003ce4c(iVar12,*(undefined4 *)(param_1 + 0x70),auStack_41c,0x3f1), iVar12 < 0
        )) {
    FUN_0003cd9c(0,"ERROR: handle_resolve_request - Couldn\'t read name/regtype/domain");
    return -0x10004;
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    iVar12 = FUN_00031300(auStack_c50,auStack_c10);
    if (iVar12 == 0) {
      return -0x10004;
    }
    iVar12 = FUN_0003132a(auStack_910,auStack_810);
    if (iVar12 == 0) {
      return -0x10004;
    }
    iVar12 = FUN_0003132a(auStack_a10,auStack_41c);
    if (iVar12 == 0) {
      return -0x10004;
    }
    iVar12 = FUN_0003148e(auStack_b10,auStack_c50,auStack_910,auStack_a10);
    if (iVar12 == 0) {
      return -0x10004;
    }
    FUN_00011e5e(param_1 + 0x90,0x560);
    *(uint *)(param_1 + 0x88) = uVar5;
    *(int *)(param_1 + 0x8c) = iVar6;
    *(int *)(param_1 + 0x488) = iVar7;
    *(uint *)(param_1 + 0x48c) = uVar5;
    *(undefined4 *)(param_1 + 0x490) = 0;
    *(undefined4 *)(param_1 + 0x494) = 0;
    *(undefined4 *)(param_1 + 0x498) = 0;
    *(undefined4 *)(param_1 + 0x49c) = 0;
    *(undefined4 *)(param_1 + 0x4a0) = 0;
    sVar10 = FUN_000310a8(auStack_b10,auStack_a10);
    if (sVar10 < 0x101) {
      memcpy((void *)(param_1 + 0x4a8),auStack_b10,sVar10);
    }
    else {
      *(undefined1 *)(param_1 + 0x4a8) = 0;
    }
    bVar1 = (byte)(uVar5 >> 8) & 1;
    *(undefined4 *)(param_1 + 0x5a8) = 0x10021;
    *(undefined1 *)(param_1 + 0x5ad) = 1;
    uVar2 = (undefined1)((uVar5 & 0x7ff) >> 10);
    *(undefined1 *)(param_1 + 0x5ae) = uVar2;
    uVar3 = (undefined1)((uVar5 & 0x1fff) >> 0xc);
    *(undefined1 *)(param_1 + 0x5af) = uVar3;
    *(char *)(param_1 + 0x5b3) = (char)((uVar5 & 0x7ffff) >> 0x12);
    uVar4 = (undefined1)((uVar5 & 0xfffff) >> 0x13);
    *(undefined1 *)(param_1 + 0x5b4) = uVar4;
    *(byte *)(param_1 + 0x5ac) = bVar1;
    *(undefined1 *)(param_1 + 0x5b5) = 0;
    *(undefined4 *)(param_1 + 0x5bc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined1 *)(param_1 + 0x5b6) = 0;
    *(undefined2 *)(param_1 + 0x5b0) = 0;
    *(undefined4 *)(param_1 + 0x5d0) = *(undefined4 *)(param_1 + 0x38);
    *(undefined1 *)(param_1 + 0x5b2) = 0;
    *(undefined1 *)(param_1 + 0x404) = 0;
    *(undefined2 *)(param_1 + 0x5b8) = 0;
    *(undefined4 *)(param_1 + 0x5d4) = 0;
    *(undefined4 *)(param_1 + 0x37c) = 0;
    *(undefined4 *)(param_1 + 0x5d8) = 0x36ef9;
    *(int *)(param_1 + 0x5dc) = param_1;
    *(int *)(param_1 + 0x1e0) = iVar7;
    *(uint *)(param_1 + 0x1e4) = uVar5;
    *(undefined4 *)(param_1 + 0x1e8) = 0;
    *(undefined4 *)(param_1 + 0x1ec) = 0;
    *(undefined4 *)(param_1 + 0x1f0) = 0;
    *(undefined4 *)(param_1 + 500) = 0;
    *(undefined4 *)(param_1 + 0x1f8) = 0;
    sVar10 = FUN_000310a8(auStack_b10,auStack_a10);
    if (sVar10 < 0x101) {
      memcpy((void *)(param_1 + 0x200),auStack_b10,sVar10);
    }
    else {
      *(undefined1 *)(param_1 + 0x200) = 0;
    }
    *(byte *)(param_1 + 0x304) = bVar1;
    *(undefined4 *)(param_1 + 0x300) = 0x10010;
    *(undefined1 *)(param_1 + 0x305) = 1;
    *(undefined1 *)(param_1 + 0x30d) = 0;
    *(undefined1 *)(param_1 + 0x306) = uVar2;
    *(undefined1 *)(param_1 + 0x30e) = 0;
    *(undefined4 *)(param_1 + 0x308) = 0;
    *(undefined1 *)(param_1 + 0x307) = uVar3;
    *(undefined1 *)(param_1 + 0x15c) = 0;
    *(undefined2 *)(param_1 + 0x310) = 0;
    *(undefined1 *)(param_1 + 0x30c) = uVar4;
    *(undefined4 *)(param_1 + 0x32c) = 0;
    *(undefined4 *)(param_1 + 0xd4) = 0;
    *(undefined4 *)(param_1 + 0x314) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0x330) = 0x36ef9;
    *(int *)(param_1 + 0x334) = param_1;
    *(undefined4 *)(param_1 + 0x328) = *(undefined4 *)(param_1 + 0x38);
    iVar7 = FUN_000178e8(&DAT_0007ad20);
    *(undefined1 *)(param_1 + 0x5ec) = 0;
    iVar12 = DAT_0007ad18;
    iVar7 = DAT_0006414c * 0x82 + iVar7;
    if (iVar7 == 0) {
      iVar7 = 1;
    }
    *(int *)(param_1 + 0x5e8) = iVar7;
    if (iVar12 != 0) {
      FUN_0003cd9c(1,"%3d: DNSServiceResolve(%X %d %##s) START PID[%d](%s)",
                   *(undefined4 *)(param_1 + 8),uVar5,iVar6,param_1 + 0x4a8,
                   *(undefined4 *)(param_1 + 0xc),param_1 + 0x10);
    }
    iVar12 = param_1 + 0x338;
    iVar6 = FUN_0002215c(&DAT_0007ad20,iVar12);
    if (iVar6 != 0) {
      return iVar6;
    }
    iVar6 = FUN_0002215c(&DAT_0007ad20,param_1 + 0x90);
    if (iVar6 != 0) {
      FUN_0001b7e4(&DAT_0007ad20,iVar12);
      return iVar6;
    }
    *(undefined1 **)(param_1 + 0x84) = &LAB_00039824_1;
    if (DAT_0007ad10 == 0) {
      return 0;
    }
    FUN_000386cc(iVar12,param_1,1);
    return 0;
  }
  iVar6 = *(int *)(param_1 + 8);
  pcVar11 = "%3d: DNSServiceResolve(unreadable parameters)";
  uVar8 = 0;
LAB_00038eb4:
  FUN_0003cd9c(uVar8,pcVar11,iVar6);
  return -0x10004;
}
