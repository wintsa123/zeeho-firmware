// 功能：实现 CancelGetZoneData：查询、读取或获取所需数据；调用 DNSTypeName、debugf_、s、mDNS_StopQuery_internal、LogMsgWithLevel，使用字符串 "CancelGetZoneData %##s (%s)"，根据条件分支处理，读写参数对象字段。
// 名称：CancelGetZoneData
// 地址：0x15c21c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CancelGetZoneData(undefined4 param_1,void *param_2)

{
  undefined4 uVar1;

  uVar1 = DNSTypeName(*(undefined2 *)((int)param_2 + 0x560));
  debugf_("CancelGetZoneData %##s (%s)",(int)param_2 + 0x460,uVar1);
  if ((*(int *)((int)param_2 + 0x33c) != -1) &&
     (mDNS_StopQuery_internal(param_1,(int)param_2 + 0x32c), *(int *)((int)param_2 + 0x33c) != -1))
  {
    uVar1 = DNSTypeName(*(undefined2 *)((int)param_2 + 0x560));
    LogMsgWithLevel(0,"CancelGetZoneData: Question %##s (%s) ThisQInterval %d not -1",
                    (int)param_2 + 0x460,uVar1,*(undefined4 *)((int)param_2 + 0x33c));
  }
  mDNSPlatformMemFree(param_2);
  return;
}
