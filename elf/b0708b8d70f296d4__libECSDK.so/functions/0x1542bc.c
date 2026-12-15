// 功能：实现 putHINFO：设置、写入或发送数据；调用 mDNS_SetupResourceRecord、AppendDomainLabel、AppendDomainName、mDNSPlatformMemCopy、PutResourceRecordTTLWithLimit，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：putHINFO
// 地址：0x1542bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 putHINFO(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  short sVar1;
  undefined4 uVar2;
  undefined1 auStack_394 [4];
  undefined1 auStack_390 [8];
  undefined4 local_388;
  short local_384;
  short local_382;
  undefined1 auStack_234 [260];
  byte local_130 [276];

  if ((param_4 == 0) || (*(int *)(param_4 + 8) == 0)) {
    return param_3;
  }
  sVar1 = (ushort)*(byte *)(param_1 + 0x1a54) + (ushort)*(byte *)(param_1 + 0x1b54) + 2;
  mDNS_SetupResourceRecord(auStack_394,0,0,0xd,0,2,0,0,0);
  AppendDomainLabel(auStack_234,param_1 + 0x1914);
  AppendDomainName(auStack_234,param_4 + 0x1164);
  local_388 = 0;
  mDNSPlatformMemCopy(local_130,param_1 + 0x1a54,*(byte *)(param_1 + 0x1a54) + 1);
  mDNSPlatformMemCopy(local_130 + local_130[0] + 1,param_1 + 0x1b54,*(byte *)(param_1 + 0x1b54) + 1)
  ;
  local_384 = sVar1;
  local_382 = sVar1;
  uVar2 = PutResourceRecordTTLWithLimit(param_2,param_3,param_2 + 10,auStack_390,0,param_5);
  return uVar2;
}
