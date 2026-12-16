// 功能：实现 CsrBtCmInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、CsrBtCmInitInstData、CsrTmBlueCoreActivateTransportReq_struct、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmInit
// 地址：0x1ad42c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmInit(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  pvVar2 = (void *)CsrPmemAlloc(0x7e0);
  pvVar2 = memset(pvVar2,0,0x7e0);
  *param_1 = pvVar2;
  CsrBtCmInitInstData();
  uVar3 = CsrTmBlueCoreActivateTransportReq_struct(CSR_BT_CM_IFACEQUEUE);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_TM_BLUECORE_IFACEQUEUE,0x604,uVar3);
  return;
}
