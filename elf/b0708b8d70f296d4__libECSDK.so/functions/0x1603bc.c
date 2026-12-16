// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 DNSTypeName、debugf_、s、SameDomainLabel、IncrementLabelSuffix，使用字符串 "mDNS_HostNameCallback: %##s (%s) %s (%ld)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001603bc
// 地址：0x1603bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001603bc(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uVar1 = *(undefined2 *)(param_2 + 6);
  uVar4 = *(undefined4 *)(param_2 + 0x20);
  if (param_3 == 0) {
    uVar2 = DNSTypeName(uVar1);
    debugf_("mDNS_HostNameCallback: %##s (%s) %s (%ld)",uVar4,uVar2,"Name registered",0);
    if (*(code **)(param_1 + 0x24) != (code *)0x0) {
      (**(code **)(param_1 + 0x24))(param_1,0);
      return;
    }
  }
  else {
    if (param_3 == -0x1000c) {
      uVar2 = DNSTypeName(uVar1);
      puVar5 = (undefined4 *)(param_1 + 0x1914);
      debugf_("mDNS_HostNameCallback: %##s (%s) %s (%ld)",uVar4,uVar2,"Name conflict",0xfffefff4);
      local_60 = *puVar5;
      uStack_5c = *(undefined4 *)(param_1 + 0x1918);
      uStack_58 = *(undefined4 *)(param_1 + 0x191c);
      uStack_54 = *(undefined4 *)(param_1 + 0x1920);
      local_50 = *(undefined4 *)(param_1 + 0x1924);
      uStack_4c = *(undefined4 *)(param_1 + 0x1928);
      uStack_48 = *(undefined4 *)(param_1 + 0x192c);
      uStack_44 = *(undefined4 *)(param_1 + 0x1930);
      local_40 = *(undefined4 *)(param_1 + 0x1934);
      uStack_3c = *(undefined4 *)(param_1 + 0x1938);
      uStack_38 = *(undefined4 *)(param_1 + 0x193c);
      uStack_34 = *(undefined4 *)(param_1 + 0x1940);
      local_30 = *(undefined4 *)(param_1 + 0x1944);
      uStack_2c = *(undefined4 *)(param_1 + 0x1948);
      uStack_28 = *(undefined4 *)(param_1 + 0x194c);
      uStack_24 = *(undefined4 *)(param_1 + 0x1950);
      if (*(code **)(param_1 + 0x24) != (code *)0x0) {
        (**(code **)(param_1 + 0x24))(param_1,0xfffefff4);
      }
      iVar3 = SameDomainLabel(puVar5,&local_60);
      if (iVar3 != 0) {
        IncrementLabelSuffix(puVar5,0);
      }
      mDNS_SetFQDN(param_1);
      LogMsgWithLevel(0,"Local Hostname %#s.local already in use; will try %#s.local instead",
                      &local_60,puVar5);
      return;
    }
    uVar2 = DNSTypeName(uVar1);
    debugf_("mDNS_HostNameCallback: %##s (%s) %s (%ld)",uVar4,uVar2,"Unknown result",param_3);
    if (param_3 == -0x10100) {
      debugf_("mDNS_HostNameCallback: MemFree (ignored)");
      return;
    }
    LogMsgWithLevel(0,"mDNS_HostNameCallback: Unknown error %d for registration of record %s",
                    param_3,*(undefined4 *)(param_2 + 0x20));
  }
  return;
}
