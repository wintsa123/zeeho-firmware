// 功能：实现 mDNS_GrowCache：处理相关业务逻辑；调用 mDNS_Lock_、FUN_00159fec、mDNS_Unlock_，使用字符串 "mDNS_GrowCache"，根据条件分支处理，读写参数对象字段。
// 名称：mDNS_GrowCache
// 地址：0x16b384
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_GrowCache(int param_1,int param_2,int param_3)

{
  mDNS_Lock_(param_1,"mDNS_GrowCache");
  if (param_2 != 0 && param_3 != 0) {
    FUN_00159fec(param_1 + 0x148,param_1 + 0x158,param_2,param_3);
  }
  mDNS_Unlock_(param_1,"mDNS_GrowCache");
  return;
}
