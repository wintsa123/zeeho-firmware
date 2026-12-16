// 功能：实现 CsrBtMapcInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、CsrSchedTaskQueueGet、ObexUtilInitEx、ap_get_module，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtMapcInit
// 地址：0x152ff8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcInit(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  void *__s;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined1 *puVar7;

  iVar2 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x78);
  puVar3 = memset(__s,0,0x78);
  *param_1 = puVar3;
  uVar4 = CsrSchedTaskQueueGet();
  *(short *)(puVar3 + 1) = (short)uVar4;
  uVar4 = ObexUtilInitEx(uVar4,puVar3,1,0,0);
  puVar3[10] = uVar4;
  iVar5 = ap_get_module();
  if (iVar5 - 0x8701U < 4) {
    uVar4 = 100;
  }
  else {
    uVar4 = 0x74;
  }
  CsrBtScSetSecInLevel((int)puVar3 + 0x22,1,0xe0,uVar4,0,1);
  iVar5 = ap_get_module();
  if (iVar5 - 0x8701U < 4) {
    uVar4 = 0xe4;
  }
  else {
    uVar4 = 100;
  }
  CsrBtScSetSecOutLevel(puVar3 + 9,1,0xe0,uVar4,0,1);
  CsrBtSdRegisterAvailableServiceReqSend(0x1132);
  CsrBtSdRegisterAvailableServiceReqSend(0x1134);
  *(undefined2 *)(puVar3 + 2) = 0;
  if (*(short *)(puVar3 + 1) == CSR_BT_MAPC_IFACEQUEUE) {
    puVar7 = (undefined1 *)CsrPmemAlloc(0xc);
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar7[3] = 0;
    puVar7[4] = 0;
    puVar7[5] = 0;
    puVar7[6] = 0;
    puVar7[7] = 0;
    puVar7[8] = 0;
    puVar7[9] = 0;
    puVar7[10] = 0;
    puVar7[0xb] = 0;
    *puVar3 = puVar7;
    CsrBtCmRegisterReq_struct(CSR_BT_MAPC_IFACEQUEUE,0xff,0);
    CsrBtCmPutMessageDownstream();
    CsrBtCml2caRegisterReq_struct(CSR_BT_MAPC_IFACEQUEUE,0,8,0,0xff);
    CsrBtCmPutMessageDownstream();
  }
  puVar6 = (undefined2 *)CsrPmemAlloc(4);
  iVar5 = __stack_chk_guard;
  uVar1 = *(undefined2 *)(puVar3 + 1);
  *puVar6 = 0x17;
  puVar6[1] = uVar1;
  if (iVar2 != iVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtMapcMessagePut(CSR_BT_MAPC_IFACEQUEUE,puVar6);
  return;
}
