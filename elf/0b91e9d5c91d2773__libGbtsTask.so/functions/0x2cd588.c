// 功能：实现 CsrBtRsccAppStartReadValue：初始化、分配或创建对象并建立所需关联；调用 CsrBtRsccAppUuid16ToUuid128、CsrCmnListSearch、CsrBtGattReadReq_struct、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtRsccAppStartReadValue
// 地址：0x2cd588
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtRsccAppStartReadValue(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrBtRsccAppUuid16ToUuid128(param_2);
  iVar3 = CsrCmnListSearch(param_1 + 0x44,CsrBtGattAppDbFindPrimServiceByUuid,uVar2);
  uVar2 = CsrBtRsccAppUuid16ToUuid128(param_3);
  iVar3 = CsrCmnListSearch(iVar3 + 0x20,CsrBtGattAppDbFindCharacByUuid,uVar2);
  uVar2 = CsrBtGattReadReq_struct
                    (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x38),
                     *(undefined2 *)(iVar3 + 0x1c),0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
  return;
}
