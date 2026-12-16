// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 DNSTypeName、debugf_、s、mDNS_DeregisterService_drt、LogMsgWithLevel，使用字符串 "ServiceCallback: %##s (%s) %s (%d)"，并访问全局量 LAB_00160912，根据条件分支处理。
// 名称：FUN_001608cc
// 地址：0x1608cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001608cc(undefined4 param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;

  puVar8 = (undefined4 *)param_2[0x10];
  uVar2 = *(undefined2 *)((int)param_2 + 6);
  uVar9 = param_2[8];
  if (param_3 == 0) {
    uVar4 = DNSTypeName(uVar2);
    debugf_("ServiceCallback: %##s (%s) %s (%d)",uVar9,uVar4,"Name Registered",0);
    if (param_2 != puVar8 + 0x1bc) {
      return;
    }
LAB_00160912:
    if (mDNS_LoggingEnabled == 0) goto LAB_0016092c;
    pcVar5 = "Registered";
  }
  else {
    if (param_3 == -0x1000c) {
      uVar4 = DNSTypeName(uVar2);
      debugf_("ServiceCallback: %##s (%s) %s (%d)",uVar9,uVar4,"Name Conflict",0xfffefff4);
      puVar8[2] = 1;
      mDNS_DeregisterService_drt(param_1,puVar8,0);
      return;
    }
    if (param_3 != -0x10100) {
      uVar4 = DNSTypeName(uVar2);
      debugf_("ServiceCallback: %##s (%s) %s (%d)",uVar9,uVar4,"Unknown result",param_3);
      goto LAB_00160912;
    }
    uVar4 = DNSTypeName(uVar2);
    debugf_("ServiceCallback: %##s (%s) %s (%d)",uVar9,uVar4,"Memory Free",0xfffeff00);
    if (*(char *)(puVar8 + 0x1bd) != '\0') {
      return;
    }
    if (*(char *)(puVar8 + 0x298) != '\0') {
      return;
    }
    if (*(char *)(puVar8 + 0xe2) != '\0') {
      return;
    }
    if (*(char *)(puVar8 + 7) != '\0') {
      return;
    }
    if (puVar8[4] != 0) {
      cVar1 = *(char *)(puVar8[5] + 4);
      iVar6 = 0;
      iVar3 = puVar8[5];
      while( true ) {
        if (cVar1 != '\0') {
          return;
        }
        iVar6 = iVar6 + 1;
        if (puVar8[4] == iVar6) break;
        cVar1 = *(char *)(iVar3 + 0x370);
        iVar3 = iVar3 + 0x36c;
      }
    }
    for (piVar7 = (int *)puVar8[3]; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
      if (*(char *)(piVar7 + 3) != '\0') {
        return;
      }
    }
    if (puVar8[2] == 0) {
      if (mDNS_LoggingEnabled == 0) goto LAB_0016092c;
      pcVar5 = "Unregistered";
    }
    else {
      param_3 = -0x1000c;
      if (mDNS_LoggingEnabled == 0) goto LAB_0016092c;
      param_3 = -0x1000c;
      pcVar5 = "Registered";
    }
  }
  LogMsgWithLevel(3,"ServiceCallback: All records %s for %##s",pcVar5,puVar8[0xe9]);
LAB_0016092c:
  if ((code *)*puVar8 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0016093c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar8)(param_1,puVar8,param_3);
  return;
}
