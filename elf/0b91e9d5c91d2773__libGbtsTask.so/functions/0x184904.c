// 功能：实现 CsrBtScDmSimplePairingCompleteIndLocalBondingS：处理相关业务逻辑；调用 CsrBtBdAddrEq、ScSetHciStatusIfUnset、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScDmSimplePairingCompleteIndLocalBondingS
// 地址：0x184904
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmSimplePairingCompleteIndLocalBondingS(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x20);
  iVar2 = CsrBtBdAddrEq(iVar3 + 8,param_1 + 0x48);
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    ScSetHciStatusIfUnset(param_1,*(undefined1 *)(iVar3 + 0x14));
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
