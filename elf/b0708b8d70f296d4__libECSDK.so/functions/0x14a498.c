// 功能：实现 natTraversalHandleAddressReply：解析输入并执行相应处理流程；调用 mDNSv4AddrIsRFC1918、LogMsgWithLevel、NAT、RecreateNATMappings，使用字符串 "Double NAT (external NAT gateway address %.4a…"，并访问全局量 LAB_0014a4fe，根据条件分支处理。
// 名称：natTraversalHandleAddressReply
// 地址：0x14a498
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void natTraversalHandleAddressReply(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int local_1c [2];

  local_1c[0] = param_3;
  if (param_2 == 0) {
    if (mDNS_LoggingEnabled == 0) {
      iVar1 = mDNSv4AddrIsRFC1918(local_1c);
      if (iVar1 == 0) goto LAB_0014a4fe;
LAB_0014a566:
      LogMsgWithLevel(0,
                      "Double NAT (external NAT gateway address %.4a is also a private RFC 1918 address)"
                      ,local_1c);
      iVar1 = *(int *)(param_1 + 0x27c8);
    }
    else {
      LogMsgWithLevel(3,"Received external IP address %.4a from NAT",local_1c);
      iVar1 = mDNSv4AddrIsRFC1918(local_1c);
      if (iVar1 != 0) goto LAB_0014a566;
LAB_0014a4fe:
      iVar1 = *(int *)(param_1 + 0x27c8);
    }
    if (local_1c[0] != 0) {
      if (local_1c[0] != iVar1) {
        *(int *)(param_1 + 0x27c8) = local_1c[0];
        RecreateNATMappings(param_1);
      }
      iVar1 = mDNSPlatformOneSecond * 900;
      *(int *)(param_1 + 0x27c0) = iVar1;
      goto LAB_0014a528;
    }
    param_2 = 3;
  }
  else {
    if (DAT_0036d530 != param_2) {
      LogMsgWithLevel(0,"Error getting external address %d",param_2);
    }
    iVar1 = *(int *)(param_1 + 0x27c8);
  }
  local_1c[0] = 0;
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x27c8) = 0;
    RecreateNATMappings(param_1);
  }
  if (DAT_0036d530 == 0) {
    uVar2 = mDNSPlatformOneSecond & ~((int)mDNSPlatformOneSecond >> 0x20);
    if ((int)mDNSPlatformOneSecond < 0) {
      uVar2 = mDNSPlatformOneSecond + 3;
    }
    iVar1 = (int)uVar2 >> 2;
    *(int *)(param_1 + 0x27c0) = iVar1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x27c0);
  }
LAB_0014a528:
  *(int *)(param_1 + 0x27c4) = *(int *)(param_1 + 0xdc) + iVar1;
  if (0 < *(int *)(param_1 + 0x100) - iVar1) {
    *(int *)(param_1 + 0x100) = iVar1;
  }
  DAT_0036d530 = (short)param_2;
  return;
}
