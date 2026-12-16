// 功能：实现 mDNS_AddDNSServer：设置、写入或发送数据；调用 LogMsgWithLevel、mDNS_busy、mDNS_reentrancy、mDNSPlatformMemAllocate、DomainNameLengthLimit，使用字符串 "mDNS_AddDNSServer: DNS server limit of %d rea…"，并访问全局量 LAB_001499e6，根据条件分支处理。
// 名称：mDNS_AddDNSServer
// 地址：0x14998c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int mDNS_AddDNSServer(int param_1,char *param_2,int param_3,undefined4 *param_4,ushort param_5,
                     int param_6,undefined4 param_7)

{
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;

  if (0x3f < NumUnicastDNSServers) {
    LogMsgWithLevel(0,"mDNS_AddDNSServer: DNS server limit of %d reached, not adding this server",
                    0x40);
    return 0;
  }
  piVar8 = (int *)(param_1 + 0x1fec);
  if (param_2 == (char *)0x0) {
    param_2 = "";
  }
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"mDNS_AddDNSServer: Adding %#a for %##s, InterfaceID %p, scoped %d",param_4,
                    param_2,param_3,param_6);
  }
  if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x30) + 1) {
    LogMsgWithLevel(0,"mDNS_AddDNSServer: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)");
  }
  piVar10 = (int *)0x0;
LAB_001499e6:
  piVar1 = (int *)*piVar8;
  do {
    piVar2 = piVar1;
    if (piVar2 == (int *)0x0) {
      if (piVar10 == (int *)0x0) {
        pvVar3 = mDNSPlatformMemAllocate(0x138);
        *piVar8 = (int)pvVar3;
        if (pvVar3 == (void *)0x0) {
          LogMsgWithLevel(0,"Error: mDNS_AddDNSServer - malloc");
          piVar10 = (int *)*piVar8;
        }
        else {
          NumUnicastDNSServers = NumUnicastDNSServers + 1;
          *(int *)(*piVar8 + 0x130) = param_6;
          *(int *)(*piVar8 + 4) = param_3;
          uVar5 = param_4[1];
          uVar6 = param_4[2];
          uVar7 = param_4[3];
          iVar9 = *piVar8;
          *(undefined4 *)(iVar9 + 8) = *param_4;
          *(undefined4 *)(iVar9 + 0xc) = uVar5;
          *(undefined4 *)(iVar9 + 0x10) = uVar6;
          *(undefined4 *)(iVar9 + 0x14) = uVar7;
          *(undefined4 *)(iVar9 + 0x18) = param_4[4];
          *(ushort *)(*piVar8 + 0x1c) = param_5;
          *(undefined4 *)(*piVar8 + 0x20) = 2;
          *(undefined4 *)(*piVar8 + 0x24) = 1;
          *(int *)(*piVar8 + 0x28) = mDNSPlatformOneSecond * -3 + *(int *)(param_1 + 0xdc);
          *(undefined4 *)(*piVar8 + 0x134) = param_7;
          uVar4 = DomainNameLengthLimit(param_2,param_2 + 0x100);
          if (uVar4 < 0x101) {
            mDNSPlatformMemCopy(*piVar8 + 0x2c,param_2,uVar4);
          }
          else {
            *(undefined1 *)(*piVar8 + 0x2c) = 0;
          }
          *(undefined4 *)*piVar8 = 0;
          piVar10 = (int *)*piVar8;
        }
      }
      else {
        *piVar8 = (int)piVar10;
      }
      piVar10[0x4b] = 0;
      return *piVar8;
    }
    if (((piVar2[0x4c] == param_6) && (piVar2[1] == param_3)) && (piVar2[9] != 3)) {
      iVar9 = mDNSSameAddress(piVar2 + 2,param_4);
      if (iVar9 != 0) {
        piVar2 = (int *)*piVar8;
        if (*(ushort *)(piVar2 + 7) != param_5) goto LAB_001499f4;
        iVar9 = SameDomainName(piVar2 + 0xb,param_2);
        if (iVar9 != 0) break;
      }
      piVar2 = (int *)*piVar8;
    }
LAB_001499f4:
    piVar1 = (int *)*piVar2;
    piVar8 = piVar2;
  } while( true );
  iVar9 = *piVar8;
  uVar4 = *(uint *)(iVar9 + 0x20);
  if (-1 < (int)(uVar4 << 0x1f)) {
    debugf_("Note: DNS Server %#a:%d for domain %##s (%p) registered more than once",param_4,
            param_5 >> 8 | param_5 << 8,param_2,param_3);
    iVar9 = *piVar8;
    uVar4 = *(uint *)(iVar9 + 0x20);
  }
  *(uint *)(iVar9 + 0x20) = uVar4 & 0xfffffffe;
  piVar10 = (int *)*piVar8;
  *piVar8 = *piVar10;
  *piVar10 = 0;
  goto LAB_001499e6;
}
