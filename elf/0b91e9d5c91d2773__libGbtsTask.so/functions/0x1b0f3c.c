// 功能：实现 CsrBtCmRfcAcceptConnectReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtCmReturnConnIdServerContextStruct、CsrCmnListSearch、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%s %d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmRfcAcceptConnectReqHandler
// 地址：0x1b0f3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcAcceptConnectReqHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined1 auStack_34 [8];
  int local_2c;

  iVar9 = *param_1;
  local_2c = __stack_chk_guard;
  CsrBtCmReturnConnIdServerContextStruct
            (auStack_34,0,*(undefined1 *)(iVar9 + 6),*(undefined2 *)(iVar9 + 0x12));
  iVar5 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromConnIdServerContext,
                           auStack_34);
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"%s %d","CsrBtCmRfcAcceptConnectReqHandler",0x8a);
  }
  if (iVar5 == 0) {
    iVar5 = CsrBtCmRfcSetElementCounter(param_1);
    if (iVar5 == 0) {
      FUN_001b0cd8(param_1,*(undefined2 *)(iVar9 + 10),*(undefined1 *)(iVar9 + 6),2,
                   *(undefined2 *)(iVar9 + 0x12));
    }
    else {
      iVar5 = CsrCmnListElementAddLast(param_1 + 0x176,0x10);
      puVar10 = *(undefined2 **)(iVar5 + 0xc);
      *(char *)(iVar5 + 8) = (char)param_1[0x17c];
      uVar1 = *(undefined2 *)(iVar9 + 2);
      param_1[0x174] = iVar5;
      *(undefined2 *)((int)param_1 + 0x5c6) = uVar1;
      uVar3 = *(undefined1 *)(iVar9 + 6);
      *(undefined1 *)(puVar10 + 6) = uVar3;
      uVar1 = *(undefined2 *)(iVar9 + 4);
      uVar2 = *(undefined2 *)(iVar9 + 10);
      *(undefined4 *)(puVar10 + 4) = 0;
      puVar10[0xc] = uVar1;
      uVar8 = *(undefined4 *)(iVar9 + 0xc);
      *puVar10 = uVar2;
      iVar5 = param_1[0x1a];
      iVar6 = param_1[0x1b];
      *(undefined4 *)(puVar10 + 2) = uVar8;
      *(int *)(puVar10 + 0x6a) = iVar5;
      *(int *)(puVar10 + 0x6c) = iVar6;
      iVar5 = param_1[0x1d];
      uVar1 = *(undefined2 *)(iVar9 + 0x12);
      *(int *)(puVar10 + 0x6e) = param_1[0x1c];
      *(int *)(puVar10 + 0x70) = iVar5;
      puVar10[0x73] = uVar1;
      *(undefined1 *)(puVar10 + 0x7a) = *(undefined1 *)(iVar9 + 0x14);
      *(undefined1 *)(puVar10 + 0x7b) = *(undefined1 *)(iVar9 + 0x15);
      *(undefined1 *)((int)puVar10 + 0xf7) = *(undefined1 *)(iVar9 + 0x16);
      uVar8 = *(undefined4 *)(iVar9 + 0x1c);
      *(undefined4 *)(puVar10 + 8) = *(undefined4 *)(iVar9 + 0x18);
      *(undefined4 *)(puVar10 + 10) = uVar8;
      *(undefined4 *)(puVar10 + 0x12) = 4;
      iVar5 = CsrBtCmIncomingSecRegisterDeregisterRequired(param_1,uVar3);
      if (iVar5 != 0) {
        puVar7 = (undefined2 *)CsrPmemAlloc(0xc);
        uVar1 = *(undefined2 *)(iVar9 + 0x10);
        uVar2 = *(undefined2 *)(iVar9 + 8);
        *puVar7 = 0;
        puVar7[3] = uVar1;
        puVar7[5] = uVar2;
        puVar7[1] = 3;
        bVar4 = *(byte *)(puVar10 + 6);
        *(undefined1 *)(puVar7 + 4) = 0;
        puVar7[2] = (ushort)bVar4;
        CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar7);
      }
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
        __android_log_print(4,&DAT_002fd634,"%s %d","CsrBtCmRfcAcceptConnectReqHandler",0xb7);
      }
      CsrBtCmWriteClassOfDevice(0);
    }
  }
  else {
    FUN_001b0cd8(param_1,*(undefined2 *)(iVar9 + 10),*(undefined1 *)(iVar9 + 6),6,
                 *(undefined2 *)(iVar9 + 0x12));
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
