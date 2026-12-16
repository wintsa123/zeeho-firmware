// 功能：实现 CsrBtAvrcpDisconnectReqIdleBusyState：清理、释放相关资源或注销对象；调用 CsrCmnListSearchOffsetUint8、CsrPmemAlloc、CsrSchedMessagePut、CsrBtAvrcpUtilDisconnect、CsrBtAvrcpUtilGo2Busy，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpDisconnectReqIdleBusyState
// 地址：0x16ac14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpDisconnectReqIdleBusyState(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  iVar3 = CsrCmnListSearchOffsetUint8
                    (param_1 + 0x4c,0x10,*(undefined1 *)(*(int *)(param_1 + 0xc) + 2));
  if ((iVar3 == 0) || (*(char *)(iVar3 + 0x1e) != '\x03')) {
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else {
    if (*(char *)(iVar3 + 0xd2) != '\0') {
      puVar4 = (undefined2 *)CsrPmemAlloc(4);
      *puVar4 = 0x201;
      uVar1 = *(undefined1 *)(iVar3 + 0x10);
      *(undefined1 *)((int)puVar4 + 3) = 0;
      *(undefined1 *)(puVar4 + 1) = uVar1;
      CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar4);
    }
    CsrBtAvrcpUtilDisconnect(iVar3);
    if (iVar2 == __stack_chk_guard) {
      CsrBtAvrcpUtilGo2Busy(param_1,5);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
