// 功能：实现 CsrBtSppActivateStateSppExtendedUuidConnectReqHandler：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、CsrBtSppMessagePut，使用字符串 "%s secOutgoing:0x%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSppActivateStateSppExtendedUuidConnectReqHandler
// 地址：0x182380
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppActivateStateSppExtendedUuidConnectReqHandler(undefined2 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0x26);
  if (param_1[0x11] == 0) {
    uVar1 = *(undefined2 *)(iVar7 + 2);
    param_1[0x11] = 1;
    *param_1 = uVar1;
    uVar4 = *(undefined4 *)(iVar7 + 8);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar7 + 4);
    *(undefined4 *)(param_1 + 10) = uVar4;
    *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(iVar7 + 0xc);
    *(undefined1 *)(param_1 + 0x1d) = *(undefined1 *)(iVar7 + 0xe);
    *(undefined1 *)((int)param_1 + 0x3b) = *(undefined1 *)(iVar7 + 0xd);
    uVar4 = *(undefined4 *)(iVar7 + 0x14);
    uVar5 = *(undefined4 *)(iVar7 + 0x18);
    *(undefined4 *)(param_1 + 0x1e) = *(undefined4 *)(iVar7 + 0x10);
    *(undefined4 *)(param_1 + 0x20) = uVar4;
    param_1[0x22] = (short)uVar5;
    *(undefined1 *)(param_1 + 0x2e) = 1;
    *(undefined1 *)((int)param_1 + 0x9d) = 1;
    param_1[0x2f] = 0;
    uVar4 = *(undefined4 *)(iVar7 + 0x1e);
    uVar5 = *(undefined4 *)(iVar7 + 0x22);
    uVar6 = *(undefined4 *)(iVar7 + 0x26);
    *(undefined4 *)((int)param_1 + 0x6d) = *(undefined4 *)(iVar7 + 0x1a);
    *(undefined4 *)((int)param_1 + 0x71) = uVar4;
    *(undefined4 *)((int)param_1 + 0x75) = uVar5;
    *(undefined4 *)((int)param_1 + 0x79) = uVar6;
    param_1[0x51] = *(undefined2 *)(iVar7 + 0x2a);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"%s secOutgoing:0x%x",
                          "CsrBtSppActivateStateSppExtendedUuidConnectReqHandler",param_1[0x51]);
    }
    if (*(char *)((int)param_1 + 0xad) != '\0') {
      puVar3 = (undefined2 *)CsrPmemAlloc(6);
      uVar1 = *param_1;
      *puVar3 = 0x8010;
      puVar3[2] = 0xe;
      puVar3[1] = 0;
      CsrBtSppMessagePut(uVar1,puVar3);
      *(undefined1 *)((int)param_1 + 0xad) = 0;
    }
    CsrBtCmCancelAcceptConnectReq_struct(param_1[2],*(undefined1 *)(param_1 + 0x17),0);
    if (iVar2 == __stack_chk_guard) {
      CsrBtCmPutMessageDownstream();
      return;
    }
  }
  else {
    FUN_00180260(param_1,*(undefined4 *)(iVar7 + 4),*(undefined4 *)(iVar7 + 8),0,
                 *(undefined1 *)(iVar7 + 0xd),*(undefined4 *)(iVar7 + 0x10),
                 *(undefined4 *)(iVar7 + 0x14),(short)*(undefined4 *)(iVar7 + 0x18),3,0xe);
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
