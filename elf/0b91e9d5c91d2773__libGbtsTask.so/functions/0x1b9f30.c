// 功能：实现 CsrBtBslXStateBslDisconnectReqHandler：清理、释放相关资源或注销对象；调用 CsrBtBslFindIdIndex、CsrBtCmBnepDisconnectReq_struct、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslXStateBslDisconnectReqHandler
// 地址：0x1b9f30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslXStateBslDisconnectReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 extraout_r2;
  undefined1 uVar3;
  int iVar4;
  bool bVar5;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0xb8);
  iVar2 = CsrBtBslFindIdIndex(param_1,*(undefined2 *)(iVar4 + 2));
  bVar5 = iVar2 != 0xff;
  uVar3 = extraout_r2;
  if (bVar5) {
    uVar3 = 5;
    iVar2 = iVar2 * 0x14 + param_1;
  }
  if (bVar5) {
    *(undefined1 *)(iVar2 + 0x10) = uVar3;
  }
  CsrBtCmBnepDisconnectReq_struct(0,*(undefined2 *)(iVar4 + 2));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
