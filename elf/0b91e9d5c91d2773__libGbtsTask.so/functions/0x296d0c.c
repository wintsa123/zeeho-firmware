// 功能：实现 CsrBccmdInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、CsrHciRegisterVendorSpecificEventHandlerReq_struct、CsrSchedMessagePut、CsrTmBlueCoreActivateTransportReq_struct，读写参数对象字段。
// 名称：CsrBccmdInit
// 地址：0x296d0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBccmdInit(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined2 *)CsrPmemAlloc(0x10);
  *param_1 = puVar1;
  *puVar1 = 0xffff;
  *(undefined1 *)(puVar1 + 1) = 0;
  *(undefined1 *)((int)puVar1 + 3) = 0;
  *(undefined4 *)(puVar1 + 2) = 0;
  *(undefined4 *)(puVar1 + 4) = 0;
  *(undefined4 *)(puVar1 + 6) = 0;
  uVar2 = CsrHciRegisterVendorSpecificEventHandlerReq_struct(CSR_BCCMD_IFACEQUEUE,2);
  CsrSchedMessagePut(CSR_HCI_IFACEQUEUE,0x600,uVar2,&CSR_HCI_IFACEQUEUE,param_4);
  uVar2 = CsrTmBlueCoreActivateTransportReq_struct(CSR_BCCMD_IFACEQUEUE);
  CsrSchedMessagePut(CSR_TM_BLUECORE_IFACEQUEUE,0x604,uVar2);
  return;
}
