// 功能：实现 CsrBtAvrcpInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、CsrBtUtilSdcInit、CsrCmnListInit、ap_get_module，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpInit
// 地址：0x173ef4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpInit(undefined4 *param_1)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x6c);
  puVar2 = memset(__s,0,0x6c);
  *param_1 = puVar2;
  *puVar2 = 0xffff;
  *(undefined1 *)((int)puVar2 + 0x15) = 0xab;
  *(undefined1 *)(puVar2 + 0xb) = 2;
  puVar2[0xf] = 0xeeee;
  *(undefined1 *)(puVar2 + 1) = 1;
  *(undefined1 *)((int)puVar2 + 3) = 1;
  *(undefined1 *)(puVar2 + 2) = 1;
  *(undefined1 *)(puVar2 + 10) = 0;
  uVar3 = CsrBtUtilSdcInit(CsrBtAvrcpSdpResultHandler,CSR_BT_AVRCP_IFACEQUEUE);
  *(undefined4 *)(puVar2 + 0x12) = uVar3;
  CsrCmnListInit(puVar2 + 0x26,0,0,CsrBtAvrcpUtilConnRemoveCB);
  puVar2[0x1e] = 0x100;
  iVar4 = ap_get_module();
  if (iVar4 - 0x8701U < 4) {
    uVar3 = 100;
  }
  else {
    uVar3 = 0x74;
  }
  CsrBtScSetSecInLevel(puVar2 + 0x32,1,0,uVar3,0x8000,0x8002);
  iVar4 = ap_get_module();
  if (iVar4 - 0x8701U < 4) {
    uVar3 = 100;
  }
  else {
    uVar3 = 0x74;
  }
  CsrBtScSetSecInLevel(puVar2 + 0x34,1,0,uVar3,0x8000,0x8002);
  iVar4 = ap_get_module();
  if (iVar4 - 0x8701U < 4) {
    uVar3 = 0xe4;
  }
  else {
    uVar3 = 100;
  }
  CsrBtScSetSecOutLevel(puVar2 + 0x33,1,0,uVar3,0x8000,0x8002);
  iVar4 = ap_get_module();
  if (iVar4 - 0x8701U < 4) {
    uVar3 = 0xe4;
  }
  else {
    uVar3 = 100;
  }
  CsrBtScSetSecOutLevel(puVar2 + 0x35,1,0,uVar3,0x8000,0x8002);
  CsrBtSdRegisterAvailableServiceReqSend(0x110e);
  CsrBtSdRegisterAvailableServiceReqSend(0x110c);
  CsrBtCml2caRegisterReq_struct(CSR_BT_AVRCP_IFACEQUEUE,0x17,8,0,0);
  CsrBtCmPutMessageDownstream();
  CsrBtCml2caRegisterReq_struct(CSR_BT_AVRCP_IFACEQUEUE,0x1b,8,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
