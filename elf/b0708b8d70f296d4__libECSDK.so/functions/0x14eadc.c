// 功能：发送 LLQRefresh。
// 名称：sendLLQRefresh
// 地址：0x14eadc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void sendLLQRefresh(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined *puVar8;
  undefined4 in_stack_ffffff9c;
  undefined2 uVar9;
  undefined4 in_stack_ffffffa0;
  undefined2 uVar10;
  int local_40 [2];
  undefined2 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;

  uVar10 = (undefined2)((uint)in_stack_ffffffa0 >> 0x10);
  uVar9 = (undefined2)((uint)in_stack_ffffff9c >> 0x10);
  local_2c = *(int *)(param_2 + 0x104);
  if ((local_2c != 0) &&
     (((*(int *)(param_2 + 0x100) == 3 && (2 < *(short *)(param_2 + 0x10c))) ||
      (*(int *)(param_2 + 0x108) - *(int *)(param_1 + 0xdc) < 0)))) {
    uVar1 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
    uVar2 = __aeabi_idiv(mDNSPlatformOneSecond * 900);
    LogMsgWithLevel(0,"Unable to refresh LLQ %##s (%s) - will retry in %d seconds",param_2 + 0x134,
                    uVar1,uVar2);
    FUN_001486a8(param_1,param_2);
    return;
  }
  local_40[1] = 0x20001;
  local_38 = 0;
  if (*(int *)(param_2 + 0xf8) != 0) {
    local_38 = FUN_0014974c(param_1,param_2 + 0xe0);
    local_2c = *(int *)(param_2 + 0x104);
  }
  local_34 = *(undefined4 *)(param_2 + 0x110);
  uStack_30 = *(undefined4 *)(param_2 + 0x114);
  iVar6 = param_1 + 0x5964;
  iVar7 = param_2 + 0x134;
  InitializeDNSMessage(iVar6,*(undefined2 *)(param_2 + 0x132),1);
  local_40[0] = FUN_00148a78(iVar6,param_1 + 0x5970,param_2,local_40 + 1);
  if (local_40[0] == 0) {
    uVar1 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
    LogMsgWithLevel(0,"sendLLQRefresh: putLLQ failed %##s (%s)",iVar7,uVar1);
    return;
  }
  local_40[0] = putHINFO(param_1,iVar6,local_40[0],*(undefined4 *)(param_2 + 0x34),param_1 + 0x7c5c)
  ;
  if (local_40[0] == 0) {
    uVar1 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
    LogMsgWithLevel(0,"sendLLQRefresh: putHINFO failed %##s (%s)",iVar7,uVar1);
    return;
  }
  if (*(int *)(param_2 + 0x34) == 0) {
LAB_0014ee0a:
    if (mDNS_LoggingEnabled != 0) {
      puVar8 = &DAT_002b8a1c;
LAB_0014ecc4:
      uVar1 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
      LogMsgWithLevel(3,"sendLLQRefresh: using existing %s session %##s (%s)",puVar8,iVar7,uVar1);
    }
LAB_0014ecdc:
    iVar4 = *(int *)(param_2 + 0xf8);
    uVar2 = *(undefined4 *)(param_2 + 0xc0);
    uVar1 = 0;
    if (iVar4 != 0) goto LAB_0014ecea;
  }
  else {
    if (*(int *)(*(int *)(param_2 + 0x34) + 8) == 0) {
LAB_0014edd6:
      if (mDNS_LoggingEnabled != 0) {
        puVar8 = &DAT_002b8a1c;
        goto LAB_0014ecc4;
      }
      goto LAB_0014ecdc;
    }
    *(ushort *)(param_1 + 0x5968) =
         CONCAT11(*(undefined1 *)(param_1 + 0x5968),*(undefined1 *)(param_1 + 0x5969));
    *(ushort *)(param_1 + 0x596a) =
         CONCAT11(*(undefined1 *)(param_1 + 0x596a),*(undefined1 *)(param_1 + 0x596b));
    *(ushort *)(param_1 + 0x596c) =
         CONCAT11(*(undefined1 *)(param_1 + 0x596c),*(undefined1 *)(param_1 + 0x596d));
    *(ushort *)(param_1 + 0x596e) =
         CONCAT11(*(undefined1 *)(param_1 + 0x596e),*(undefined1 *)(param_1 + 0x596f));
    DNSDigest_SignMessage(iVar6,local_40,*(undefined4 *)(param_2 + 0x34),0);
    *(ushort *)(param_1 + 0x5968) =
         CONCAT11(*(undefined1 *)(param_1 + 0x5968),*(undefined1 *)(param_1 + 0x5969));
    *(ushort *)(param_1 + 0x596a) =
         CONCAT11(*(undefined1 *)(param_1 + 0x596a),*(undefined1 *)(param_1 + 0x596b));
    *(ushort *)(param_1 + 0x596c) =
         CONCAT11(*(undefined1 *)(param_1 + 0x596c),*(undefined1 *)(param_1 + 0x596d));
    *(ushort *)(param_1 + 0x596e) =
         CONCAT11(*(undefined1 *)(param_1 + 0x596e),*(undefined1 *)(param_1 + 0x596f));
    if (local_40[0] == 0) {
      uVar1 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
      LogMsgWithLevel(0,"sendLLQRefresh: DNSDigest_SignMessage failed %##s (%s)",iVar7,uVar1);
      return;
    }
    if (*(int *)(param_2 + 0x34) == 0) goto LAB_0014ee0a;
    if (*(int *)(*(int *)(param_2 + 0x34) + 8) == 0) goto LAB_0014edd6;
    iVar4 = *(int *)(param_2 + 0xf8);
    if (iVar4 == 0) {
      if (mDNS_LoggingEnabled != 0) {
        uVar1 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
        LogMsgWithLevel(3,"sendLLQRefresh setting up new TLS session %##s (%s)",iVar7,uVar1);
      }
      if (*(int *)(param_2 + 0xdc) == 0) {
        uVar1 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
        LogMsgWithLevel(0,"sendLLQRefresh:ERROR!! q->nta is NULL for %##s (%s)",iVar7,uVar1);
        return;
      }
      uVar1 = FUN_0014bb94(param_1,iVar6,local_40[0],1,param_2 + 0xe0,
                           CONCAT22(uVar9,*(undefined2 *)(param_2 + 0xf4)),
                           *(int *)(param_2 + 0xdc) + 0x20a,param_2,0);
      *(undefined4 *)(param_2 + 0xf8) = uVar1;
      goto LAB_0014ed34;
    }
    if (mDNS_LoggingEnabled != 0) {
      puVar8 = &DAT_002bb2b8;
      goto LAB_0014ecc4;
    }
    uVar2 = *(undefined4 *)(param_2 + 0xc0);
LAB_0014ecea:
    uVar1 = *(undefined4 *)(iVar4 + 4);
  }
  iVar6 = mDNSSendDNSMessage(param_1,iVar6,local_40[0],0,uVar2,param_2 + 0xe0,
                             CONCAT22(uVar10,*(undefined2 *)(param_2 + 0xf4)),uVar1,0);
  if (iVar6 != 0) {
    if (*(int *)(param_2 + 0xf8) == 0) {
      pcVar3 = "";
    }
    else {
      pcVar3 = " (TCP)";
    }
    LogMsgWithLevel(0,"sendLLQRefresh: mDNSSendDNSMessage%s failed: %d",pcVar3,iVar6);
    if (*(int *)(param_2 + 0xf8) != 0) {
      DisposeTCPConn();
      *(undefined4 *)(param_2 + 0xf8) = 0;
    }
  }
LAB_0014ed34:
  sVar5 = *(short *)(param_2 + 0x10c) + 1;
  *(short *)(param_2 + 0x10c) = sVar5;
  uVar1 = DNSTypeName(*(undefined2 *)(param_2 + 0x234));
  debugf_("sendLLQRefresh ntries %d %##s (%s)",(int)sVar5,iVar7,uVar1);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xdc);
  SetNextQueryTime(param_1,param_2);
  return;
}
