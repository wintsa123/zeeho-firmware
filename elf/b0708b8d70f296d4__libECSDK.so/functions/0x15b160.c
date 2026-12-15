// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 GetRRDisplayString_rdb、debugf_、d、LogMsgWithLevel、mDNS_PurgeCacheResourceRecord，使用字符串 "purging"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015b160
// 地址：0x15b160
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0015b160(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *local_30;

  if (*(char *)(param_2 + 4) == -0x10) {
    bVar3 = true;
    local_30 = "purging";
  }
  else if (*(ushort *)(param_2 + 6) == 0x1c || (*(ushort *)(param_2 + 6) & 0xffdf) == 1) {
    local_30 = "purging";
    bVar3 = true;
  }
  else {
    bVar3 = false;
    local_30 = "reconfirming";
  }
  if (param_4 == 0) {
    pcVar7 = "new";
  }
  else {
    pcVar7 = "lame duck";
  }
  uVar2 = *(undefined1 *)(param_3 + 0x1c);
  iVar5 = param_2 + 4;
  uVar1 = *(undefined1 *)(param_3 + 0x1d);
  iVar6 = param_1 + 0x37;
  uVar4 = GetRRDisplayString_rdb(iVar5,*(int *)(param_2 + 0x24) + 4,iVar6);
  debugf_("PurgeOrReconfirmCacheRecord: %s cache record due to %s server %p %#a:%d (%##s): %s",
          local_30,pcVar7,param_3,param_3 + 8,CONCAT11(uVar2,uVar1),param_3 + 0x2c,uVar4);
  if (bVar3) {
    if (mDNS_LoggingEnabled != 0) {
      uVar4 = GetRRDisplayString_rdb(iVar5,*(int *)(param_2 + 0x24) + 4,iVar6);
      LogMsgWithLevel(3,"PurgeorReconfirmCacheRecord: Purging Resourcerecord %s, RecordType %x",
                      uVar4,*(undefined1 *)(param_2 + 4));
    }
    mDNS_PurgeCacheResourceRecord(param_1,param_2);
    return;
  }
  if (mDNS_LoggingEnabled != 0) {
    uVar4 = GetRRDisplayString_rdb(iVar5,*(int *)(param_2 + 0x24) + 4,iVar6);
    LogMsgWithLevel(3,"PurgeorReconfirmCacheRecord: Reconfirming Resourcerecord %s, RecordType %x",
                    uVar4,*(undefined1 *)(param_2 + 4));
  }
  FUN_0015aecc(param_1,param_2,mDNSPlatformOneSecond * 5);
  return;
}
