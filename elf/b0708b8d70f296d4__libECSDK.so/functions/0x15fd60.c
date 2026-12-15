// 功能：实现 mDNS_StopQuery：查询、读取或获取所需数据；调用 mDNS_Lock_、mDNS_StopQuery_internal、mDNS_Unlock_，使用字符串 "mDNS_StopQuery"，返回处理结果。
// 名称：mDNS_StopQuery
// 地址：0x15fd60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 mDNS_StopQuery(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  mDNS_Lock_(param_1,"mDNS_StopQuery");
  uVar1 = mDNS_StopQuery_internal(param_1,param_2);
  mDNS_Unlock_(param_1,"mDNS_StopQuery");
  return uVar1;
}
