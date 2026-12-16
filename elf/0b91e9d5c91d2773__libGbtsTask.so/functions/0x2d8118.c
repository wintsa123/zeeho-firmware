// 功能：实现 CsrBtGattConnFsmBredrAttConnectReq：初始化、分配或创建对象并建立所需关联；调用 attlib_connect_req、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnFsmBredrAttConnectReq
// 地址：0x2d8118
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmBredrAttConnectReq(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  attlib_connect_req(CSR_BT_GATT_IFACEQUEUE,param_2 + 0xc,(*(ushort *)(param_2 + 0x18) & 0x1f) >> 2,
                     (uint)*(ushort *)(param_2 + 0x18),0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
