// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrBtCml2caCancelConnectAcceptReq_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00147e44
// 地址：0x147e44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00147e44(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if ((param_1 < 7) && (iVar2 = param_1 * 0x78 + param_2, *(char *)(iVar2 + 0x98) == '\x01')) {
    if (*(int *)(iVar2 + 0x28) == 0x11) {
      CsrBtCml2caCancelConnectAcceptReq_struct(CSR_BT_HIDH_IFACEQUEUE,0x11,0);
      CsrBtCmPutMessageDownstream();
      CsrBtCml2caCancelConnectAcceptReq_struct(CSR_BT_HIDH_IFACEQUEUE,0x13,0);
      CsrBtCmPutMessageDownstream();
      *(undefined4 *)(iVar2 + 0x28) = 0x19;
    }
    *(undefined4 *)(param_1 * 0x78 + param_2 + 0x9c) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
