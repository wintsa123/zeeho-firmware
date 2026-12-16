// 功能：实现 mDNS_RemoveRecordFromService：清理、释放相关资源或注销对象；调用 mDNS_Lock_、debugf_、mDNS_Deregister_internal、mDNS_Unlock_，使用字符串 "mDNS_RemoveRecordFromService"，并访问全局量 LAB_00160784，根据条件分支处理。
// 名称：mDNS_RemoveRecordFromService
// 地址：0x16072c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
mDNS_RemoveRecordFromService(undefined4 param_1,int param_2,int *param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;

  mDNS_Lock_(param_1,"mDNS_RemoveRecordFromService");
  piVar2 = *(int **)(param_2 + 0xc);
  if (piVar2 != (int *)0x0) {
    if (piVar2 == param_3) {
      piVar2 = (int *)(param_2 + 0xc);
LAB_00160784:
      debugf_("mDNS_RemoveRecordFromService removing record from %##s",param_3[10]);
      param_3[0x11] = param_4;
      param_3[0x12] = param_5;
      *piVar2 = *(int *)*piVar2;
      uVar1 = mDNS_Deregister_internal(param_1,param_3 + 2,0);
      goto LAB_0016076e;
    }
    while (piVar3 = (int *)*piVar2, piVar3 != (int *)0x0) {
      if (param_3 == piVar3) goto LAB_00160784;
      piVar2 = piVar3;
    }
  }
  uVar1 = 0xfffefffb;
  debugf_("mDNS_RemoveRecordFromService failed to remove record from %##s",param_3[10]);
LAB_0016076e:
  mDNS_Unlock_(param_1,"mDNS_RemoveRecordFromService");
  return uVar1;
}
