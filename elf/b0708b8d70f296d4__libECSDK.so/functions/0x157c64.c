// 功能：实现 DNSDigest_VerifyMessage：输出日志或调试信息；调用 SameDomainName、LogMsgWithLevel、DomainNameLengthLimit、mDNSPlatformUTC、mDNSPlatformMemCopy，使用字符串 "ERROR: DNSDigest_VerifyMessage - TSIG algorit…"，并访问全局量 DAT_002bec18，根据条件分支处理。
// 名称：DNSDigest_VerifyMessage
// 地址：0x157c64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
DNSDigest_VerifyMessage
          (void *param_1,int param_2,int param_3,int param_4,undefined2 *param_5,undefined2 *param_6
          )

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  undefined2 uVar6;
  void *data;
  int iVar7;
  void *data_00;
  undefined1 *puVar8;
  undefined1 uVar9;
  undefined2 local_b0;
  undefined1 local_ac;
  undefined1 local_ab;
  byte local_aa;
  byte local_a9;
  byte local_a8;
  byte local_a7;
  uchar auStack_a4 [16];
  undefined1 auStack_94 [16];
  MD5_CTX MStack_84;

  iVar7 = *(int *)(param_3 + 0x24);
  data = (void *)(iVar7 + 4);
  iVar2 = SameDomainName(data,&DAT_002bec18);
  if (iVar2 == 0) {
    LogMsgWithLevel(0,"ERROR: DNSDigest_VerifyMessage - TSIG algorithm not supported: %##s",data);
    uVar6 = 0x11;
LAB_00157e02:
    *param_5 = 9;
    *param_6 = uVar6;
    return 0;
  }
  iVar7 = iVar7 + 0x104;
  iVar2 = DomainNameLengthLimit(data,iVar7);
  iVar3 = mDNSPlatformUTC();
  if (iVar3 == -1) {
    LogMsgWithLevel(0,"ERROR: DNSDigest_VerifyMessage - mDNSPlatformUTC returned bad time -1");
  }
  else {
    local_ac = *(undefined1 *)((int)data + iVar2);
    local_ab = *(undefined1 *)((int)data + iVar2 + 1);
    local_aa = *(byte *)((int)data + iVar2 + 2);
    local_a9 = *(byte *)((int)data + iVar2 + 3);
    local_a8 = *(byte *)((int)data + iVar2 + 4);
    local_a7 = *(byte *)((int)data + iVar2 + 5);
    uVar1 = *(undefined1 *)((int)data + iVar2 + 7);
    uVar5 = (uint)local_a9 << 0x10 | (uint)local_aa << 0x18 | (uint)local_a7 | (uint)local_a8 << 8;
    if ((int)uVar5 < iVar3) {
      iVar3 = iVar3 - uVar5;
    }
    else {
      iVar3 = uVar5 - iVar3;
    }
    uVar5 = (uint)CONCAT11(*(undefined1 *)((int)data + iVar2 + 6),uVar1);
    if (iVar3 <= (int)uVar5) {
      puVar8 = auStack_94;
      mDNSPlatformMemCopy(puVar8,(int)data + iVar2 + 10,0x10,puVar8,puVar8,uVar5);
      uVar9 = (undefined1)(uVar5 >> 8);
      MD5_Init(&MStack_84);
      MD5_Update(&MStack_84,(void *)(param_4 + 0x1486),0x40);
      MD5_Update(&MStack_84,param_1,param_2 - (int)param_1);
      data_00 = *(void **)(param_3 + 0x20);
      sVar4 = DomainNameLengthLimit(data_00,(int)data_00 + 0x100);
      MD5_Update(&MStack_84,data_00,sVar4);
      local_b0 = CONCAT11((char)*(undefined2 *)(param_3 + 8),
                          (char)((ushort)*(undefined2 *)(param_3 + 8) >> 8));
      MD5_Update(&MStack_84,&local_b0,2);
      MD5_Update(&MStack_84,(void *)(param_3 + 0xc),4);
      sVar4 = DomainNameLengthLimit(data,iVar7);
      MD5_Update(&MStack_84,data,sVar4);
      MD5_Update(&MStack_84,&local_ac,6);
      local_b0 = CONCAT11(uVar1,uVar9);
      MD5_Update(&MStack_84,&local_b0,2);
      local_b0 = 0;
      MD5_Update(&MStack_84,&local_b0,2);
      MD5_Update(&MStack_84,&local_b0,2);
      MD5_Final(auStack_a4,&MStack_84);
      MD5_Init(&MStack_84);
      MD5_Update(&MStack_84,(void *)(param_4 + 0x14c6),0x40);
      MD5_Update(&MStack_84,auStack_a4,0x10);
      MD5_Final(auStack_a4,&MStack_84);
      iVar2 = mDNSPlatformMemSame(auStack_a4,puVar8,0x10);
      if (iVar2 != 0) {
        return 1;
      }
      LogMsgWithLevel(0,"ERROR: DNSDigest_VerifyMessage - bad signature");
      uVar6 = 0x10;
      goto LAB_00157e02;
    }
    LogMsgWithLevel(0,"ERROR: DNSDigest_VerifyMessage - time skew > %d",uVar5);
  }
  *param_5 = 9;
  *param_6 = 0x12;
  return 0;
}
