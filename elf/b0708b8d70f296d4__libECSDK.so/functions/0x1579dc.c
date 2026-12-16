// 功能：实现 DNSDigest_SignMessage：输出日志或调试信息；调用 MD5_Init、MD5_Update、mDNS_SetupResourceRecord、DomainNameLengthLimit、mDNSPlatformMemCopy，使用字符串 "tformUTC returned bad time -1"，并访问全局量 DAT_002bec18，根据条件分支处理。
// 名称：DNSDigest_SignMessage
// 地址：0x1579dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DNSDigest_SignMessage(undefined1 *param_1,int *param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  void *data;
  undefined2 local_40c;
  undefined2 local_40a;
  undefined2 local_408;
  undefined1 local_406;
  undefined1 local_405;
  undefined1 local_404;
  undefined1 local_403;
  uchar auStack_400 [16];
  MD5_CTX MStack_3f0;
  undefined1 auStack_394 [4];
  undefined1 auStack_390 [4];
  undefined2 local_38c;
  undefined4 local_388;
  short local_384;
  int local_370;
  undefined1 local_234 [528];

  iVar7 = *param_2;
  local_40a = CONCAT11(param_1[10],param_1[0xb]);
  data = (void *)(param_3 + 0x1264);
  MD5_Init(&MStack_3f0);
  MD5_Update(&MStack_3f0,(void *)(param_3 + 0x1486),0x40);
  MD5_Update(&MStack_3f0,param_1,*param_2 - (int)param_1);
  mDNS_SetupResourceRecord(auStack_394,0,0,0xfa,0,0x20,0,0,0);
  uVar3 = DomainNameLengthLimit(data,param_3 + 0x1364);
  if (uVar3 < 0x101) {
    mDNSPlatformMemCopy(local_234,data,uVar3);
  }
  else {
    local_234[0] = 0;
  }
  sVar4 = DomainNameLengthLimit(data,param_3 + 0x1364);
  MD5_Update(&MStack_3f0,data,sVar4);
  local_40c = 0xff00;
  local_38c = 0xff;
  MD5_Update(&MStack_3f0,&local_40c,2);
  local_388 = 0;
  MD5_Update(&MStack_3f0,&local_388,4);
  uVar3 = DomainNameLengthLimit(&DAT_002bec18,"tformUTC returned bad time -1");
  if (uVar3 < 0x101) {
    mDNSPlatformMemCopy(local_370 + 4,&DAT_002bec18,uVar3);
  }
  else {
    *(undefined1 *)(local_370 + 4) = 0;
  }
  sVar4 = DomainNameLengthLimit(&DAT_002bec18,"tformUTC returned bad time -1");
  iVar6 = local_370 + 4 + sVar4;
  MD5_Update(&MStack_3f0,&DAT_002bec18,sVar4);
  iVar5 = mDNSPlatformUTC();
  if (iVar5 == -1) {
    LogMsgWithLevel(0,"ERROR: DNSDigest_SignMessage - mDNSPlatformUTC returned bad time -1");
    *param_2 = 0;
  }
  local_403 = (undefined1)iVar5;
  local_405 = (undefined1)((uint)iVar5 >> 0x10);
  local_404 = (undefined1)((uint)iVar5 >> 8);
  local_406 = (undefined1)((uint)iVar5 >> 0x18);
  local_408 = 0;
  mDNSPlatformMemCopy(iVar6,&local_408,6);
  MD5_Update(&MStack_3f0,&local_408,6);
  *(undefined1 *)(iVar6 + 7) = 0x2c;
  *(undefined1 *)(iVar6 + 6) = 1;
  MD5_Update(&MStack_3f0,(void *)(iVar6 + 6),2);
  uVar2 = (undefined1)((uint)param_4 >> 8);
  local_40c = CONCAT11((char)param_4,uVar2);
  MD5_Update(&MStack_3f0,&local_40c,2);
  local_40c = 0;
  MD5_Update(&MStack_3f0,&local_40c,2);
  MD5_Final(auStack_400,&MStack_3f0);
  MD5_Init(&MStack_3f0);
  MD5_Update(&MStack_3f0,(void *)(param_3 + 0x14c6),0x40);
  MD5_Update(&MStack_3f0,auStack_400,0x10);
  MD5_Final(auStack_400,&MStack_3f0);
  *(undefined1 *)(iVar6 + 9) = 0x10;
  *(undefined1 *)(iVar6 + 8) = 0;
  mDNSPlatformMemCopy(iVar6 + 10,auStack_400);
  *(undefined1 *)(iVar6 + 0x1a) = *param_1;
  uVar1 = param_1[1];
  *(undefined1 *)(iVar6 + 0x1c) = uVar2;
  *(char *)(iVar6 + 0x1d) = (char)param_4;
  *(undefined1 *)(iVar6 + 0x1b) = uVar1;
  *(undefined1 *)(iVar6 + 0x1e) = 0;
  *(undefined1 *)(iVar6 + 0x1f) = 0;
  local_384 = ((short)iVar6 - (short)local_370) + 0x1c;
  iVar7 = PutResourceRecordTTLWithLimit(param_1,iVar7,&local_40a,auStack_390,0,param_1 + 0x22f8);
  *param_2 = iVar7;
  if (iVar7 == 0) {
    LogMsgWithLevel(0,"ERROR: DNSDigest_SignMessage - could not put TSIG");
    *param_2 = 0;
    return;
  }
  param_1[0xb] = (char)local_40a;
  param_1[10] = (char)((ushort)local_40a >> 8);
  return;
}
