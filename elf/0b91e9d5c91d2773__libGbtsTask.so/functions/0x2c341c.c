// 功能：实现 CsrBtHogdAppInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、CsrCmnListInit、__stack_chk_fail、CsrBtGattRegisterReq_struct，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHogdAppInit
// 地址：0x2c341c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHogdAppInit(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  void *pvVar5;

  iVar1 = __stack_chk_guard;
  pvVar4 = (void *)CsrPmemAlloc(0x34);
  pvVar4 = memset(pvVar4,0,0x34);
  *param_1 = pvVar4;
  pvVar5 = (void *)CsrPmemAlloc(0x18);
  pvVar5 = memset(pvVar5,0,0x18);
  *(undefined1 *)((int)pvVar4 + 0x20) = 100;
  *(undefined1 *)((int)pvVar4 + 0x21) = 1;
  *(void **)((int)pvVar4 + 0x10) = pvVar5;
  CsrCmnListInit(pvVar5,0,CsrBtHogdAppResetConnection);
  iVar2 = __stack_chk_guard;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar3 = CsrBtGattRegisterReq_struct(CSR_BT_HOGD_APP_IFACEQUEUE,0);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
  return;
}
