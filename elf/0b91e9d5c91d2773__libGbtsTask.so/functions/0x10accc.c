// 功能：启动 AVRCPActivate。
// 名称：startAVRCPActivate
// 地址：0x10accc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void startAVRCPActivate(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  int local_24;

  bVar1 = *(byte *)(param_1 + 0x284);
  local_24 = __stack_chk_guard;
  if ((bVar1 & 0xfd) == 0) {
    uVar2 = *(undefined2 *)(param_1 + 0x286);
    uVar3 = CsrStrDup(&DAT_0030459c);
    uVar4 = CsrStrDup("AVRCP TG");
    CsrBtAvrcpConfigRoleSupport(&local_4c,bVar1 & 0xfd,uVar2,0x1df,uVar3,uVar4);
    bVar1 = *(byte *)(param_1 + 0x284);
  }
  else {
    CsrBtAvrcpConfigRoleNoSupport(&local_4c);
    bVar1 = *(byte *)(param_1 + 0x284);
  }
  if (bVar1 - 1 < 2) {
    uVar2 = *(undefined2 *)(param_1 + 0x286);
    uVar3 = CsrStrDup(&DAT_0030459c);
    uVar4 = CsrStrDup("AVRCP CT");
    CsrBtAvrcpConfigRoleSupport(&local_38,0,uVar2,0x3cf,uVar3,uVar4);
  }
  else {
    CsrBtAvrcpConfigRoleNoSupport(&local_38);
  }
  puVar5 = (undefined2 *)CsrPmemAlloc(0x38);
  uVar2 = *(undefined2 *)(param_1 + 0xe);
  *puVar5 = 0;
  *(undefined4 *)(puVar5 + 2) = 0;
  puVar5[1] = uVar2;
  *(undefined4 *)(puVar5 + 6) = local_4c;
  *(undefined4 *)(puVar5 + 8) = uStack_48;
  *(undefined4 *)(puVar5 + 10) = uStack_44;
  *(undefined4 *)(puVar5 + 0xc) = uStack_40;
  *(undefined4 *)(puVar5 + 0xe) = local_3c;
  *(undefined4 *)(puVar5 + 0x10) = local_38;
  *(undefined4 *)(puVar5 + 0x12) = uStack_34;
  *(undefined4 *)(puVar5 + 0x14) = uStack_30;
  *(undefined4 *)(puVar5 + 0x16) = uStack_2c;
  *(undefined4 *)(puVar5 + 0x18) = local_28;
  uVar2 = *(undefined2 *)(param_1 + 0x28a);
  puVar5[0x1a] = 0;
  puVar5[4] = uVar2;
  CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar5);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
