// 功能：实现 CsrBtCmReadLinkPolicyReqHandler：查询、读取或获取所需数据；调用 CsrPmemAlloc、CsrBtBdAddrEqZero、CsrBtCmDmReturnActualMode、CsrSchedMessagePut、ap_is_log_enable，使用字符串 "%s %d CsrBtCmServiceManagerLocalQueueHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmReadLinkPolicyReqHandler
// 地址：0x1a7158
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmReadLinkPolicyReqHandler(int *param_1)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int local_28;
  int local_24;

  iVar9 = *param_1;
  puVar8 = (undefined4 *)(iVar9 + 4);
  local_24 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x24);
  *puVar3 = 0x8706;
  uVar5 = *(undefined4 *)(iVar9 + 8);
  *(undefined4 *)(puVar3 + 2) = *puVar8;
  *(undefined4 *)(puVar3 + 4) = uVar5;
  puVar3[0x11] = 0xc;
  iVar4 = CsrBtBdAddrEqZero(puVar8);
  if (iVar4 == 0) {
    returnAclConnectionElement(param_1,*puVar8,*(undefined4 *)(iVar9 + 8),&local_28);
    if (local_28 == 0) {
      *(undefined1 *)(puVar3 + 6) = 0;
      iVar4 = param_1[0x1c];
      iVar6 = param_1[0x1d];
      uVar1 = *(undefined2 *)((int)param_1 + 0x66);
      puVar3[0x10] = 4;
      puVar3[7] = uVar1;
      *(int *)(puVar3 + 0xc) = iVar4;
      *(int *)(puVar3 + 0xe) = iVar6;
      iVar4 = param_1[0x1b];
      *(int *)(puVar3 + 8) = param_1[0x1a];
      *(int *)(puVar3 + 10) = iVar4;
    }
    else {
      puVar3[0x10] = 0;
      uVar2 = CsrBtCmDmReturnActualMode(param_1,*puVar8,*(undefined4 *)(iVar9 + 8));
      *(undefined1 *)(puVar3 + 6) = uVar2;
      uVar5 = *(undefined4 *)(local_28 + 0x1c);
      uVar7 = *(undefined4 *)(local_28 + 0x20);
      puVar3[7] = *(undefined2 *)(local_28 + 0x3a);
      *(undefined4 *)(puVar3 + 0xc) = uVar5;
      *(undefined4 *)(puVar3 + 0xe) = uVar7;
      uVar5 = *(undefined4 *)(local_28 + 0x16);
      *(undefined4 *)(puVar3 + 8) = *(undefined4 *)(local_28 + 0x12);
      *(undefined4 *)(puVar3 + 10) = uVar5;
    }
  }
  else {
    *(undefined1 *)(puVar3 + 6) = 0;
    uVar1 = *(undefined2 *)((int)param_1 + 0x66);
    puVar3[0x10] = 0;
    iVar4 = param_1[0x1c];
    iVar6 = param_1[0x1d];
    puVar3[7] = uVar1;
    *(int *)(puVar3 + 0xc) = iVar4;
    *(int *)(puVar3 + 0xe) = iVar6;
    iVar4 = param_1[0x1b];
    *(int *)(puVar3 + 8) = param_1[0x1a];
    *(int *)(puVar3 + 10) = iVar4;
  }
  CsrSchedMessagePut(*(undefined2 *)(iVar9 + 2),0x104,puVar3);
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                        "CsrBtCmReadLinkPolicyReqHandler",0x44f);
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
