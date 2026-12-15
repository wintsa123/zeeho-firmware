// 功能：实现 mDNS_ReconfirmByValue：处理相关业务逻辑；调用 mDNS_Lock_、FUN_0015a744、GetRRDisplayString_rdb、debugf_、FUN_0015aecc，使用字符串 "mDNS_ReconfirmByValue"，根据条件分支处理，读写参数对象字段。
// 名称：mDNS_ReconfirmByValue
// 地址：0x15fee4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int mDNS_ReconfirmByValue(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  mDNS_Lock_(param_1,"mDNS_ReconfirmByValue",param_3,"AcknowledgeRecord",param_4);
  iVar1 = FUN_0015a744(param_1,param_2);
  uVar2 = GetRRDisplayString_rdb(param_2,*(int *)(param_2 + 0x20) + 4,param_1 + 0x37);
  debugf_("mDNS_ReconfirmByValue: %p %s",iVar1,uVar2);
  if (iVar1 == 0) {
    iVar3 = -0x10005;
  }
  else {
    iVar3 = FUN_0015aecc(param_1,iVar1,mDNSPlatformOneSecond * 5);
    if (iVar3 == 0) {
      FUN_0015afb0(param_1,*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x14),0);
    }
  }
  mDNS_Unlock_(param_1,"mDNS_ReconfirmByValue");
  return iVar3;
}
