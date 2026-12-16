// 功能：实现 CsrBtGattConnFsmBredrInitCancelConnectReq：初始化、分配或创建对象并建立所需关联；调用 attlib_disconnect_req、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnFsmBredrInitCancelConnectReq
// 地址：0x2d8344
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmBredrInitCancelConnectReq(int *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = __stack_chk_guard;
  iVar4 = *(int *)(*param_1 + 0xc);
  uVar1 = *(undefined2 *)(iVar4 + 0x12);
  uVar2 = *(undefined2 *)(iVar4 + 0x14);
  *(undefined2 *)(param_2 + 0x18) = *(undefined2 *)(iVar4 + 0x10);
  *(undefined2 *)(param_2 + 0x44) = uVar1;
  *(undefined2 *)(param_2 + 0x28) = uVar2;
  attlib_disconnect_req(CSR_BT_GATT_IFACEQUEUE,uVar1,0);
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
