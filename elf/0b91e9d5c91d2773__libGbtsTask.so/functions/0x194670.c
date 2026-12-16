// 功能：实现 CsrBtSdGattGetNameStart：初始化、分配或创建对象并建立所需关联；调用 CsrBtGattCentralReq_struct、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdGattGetNameStart
// 地址：0x194670
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdGattGetNameStart(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrBtGattCentralReq_struct
                    (*(undefined4 *)(param_1 + 0xb8),(*(uint *)(param_2 + 0x18) & 0xfff) >> 0xb,
                     *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),0x80,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
  return;
}
