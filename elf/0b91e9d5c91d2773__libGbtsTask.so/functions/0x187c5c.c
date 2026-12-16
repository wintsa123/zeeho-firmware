// 功能：实现 CsrBtScLeReadRemoteName：查询、读取或获取所需数据；调用 memset、CsrBtCmReadRemoteNameReqSend、CsrBtGattReadRemoteLeNameReq_struct、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScLeReadRemoteName
// 地址：0x187c5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScLeReadRemoteName(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  memset((void *)(param_1 + 0x51),0,0x33);
  if (*(char *)(param_1 + 0x14c) == '\0') {
    if (iVar1 == __stack_chk_guard) {
      CsrBtCmReadRemoteNameReqSend
                (CSR_BT_SC_IFACEQUEUE,*(undefined4 *)(param_1 + 0x48),
                 *(undefined4 *)(param_1 + 0x4c));
      return;
    }
  }
  else {
    uVar2 = CsrBtGattReadRemoteLeNameReq_struct
                      (CSR_BT_SC_IFACEQUEUE,*(undefined1 *)(param_1 + 0x50),
                       *(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c));
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
