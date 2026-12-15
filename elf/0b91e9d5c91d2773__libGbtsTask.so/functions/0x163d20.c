// 功能：实现 CsrBtAvCmL2caCancelConnectAcceptCfmHandlerCleanup：清理、释放相关资源或注销对象；调用 CsrBtAvClearStream、__stack_chk_fail、CsrBtAvIsCleanUpFinished，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtAvCmL2caCancelConnectAcceptCfmHandlerCleanup
// 地址：0x163d20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvCmL2caCancelConnectAcceptCfmHandlerCleanup(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;

  iVar1 = __stack_chk_guard;
  uVar2 = 0;
  iVar3 = param_1;
  do {
    if (*(int *)(iVar3 + 400) == 0xd) {
      if ((*(short *)(*(int *)(param_1 + 0x774) + 4) == 0) &&
         (*(short *)(*(int *)(param_1 + 0x774) + 6) == 0xc)) {
        CsrBtAvClearStream(param_1,uVar2 & 0xff);
      }
      bVar4 = iVar1 != __stack_chk_guard;
      goto joined_r0x00163d76;
    }
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 + 0x1bc;
  } while (uVar2 != 4);
  *(undefined1 *)(param_1 + 0x79b) = 0;
  bVar4 = false;
joined_r0x00163d76:
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvIsCleanUpFinished(param_1);
  return;
}
