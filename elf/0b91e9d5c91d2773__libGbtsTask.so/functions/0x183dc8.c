// 功能：实现 CsrBtScCmAclConnectIndRemoteBondingS：初始化、分配或创建对象并建立所需关联；调用 block、CsrBtScAddAcl2List、CsrBtBdAddrEq、CsrBtScBondReqCancelHandlerAllowReset、CsrBtScNotifyUpperBondIndSimple，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScCmAclConnectIndRemoteBondingS
// 地址：0x183dc8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00183d72) */

void CsrBtScCmAclConnectIndRemoteBondingS(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x20);
  if (*(int *)(iVar3 + 0x14) == 0xc0000) {
    CsrBtScAddAcl2List(param_1,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),
                       *(undefined4 *)(iVar3 + 0x10));
  }
  if ((*(char *)(param_1 + 0x2d) == '\x06') &&
     (iVar3 = CsrBtBdAddrEq(iVar3 + 4,param_1 + 0x48), iVar3 != 0)) {
    if (*(char *)(param_1 + 0x124) == -1) {
      if (iVar1 == __stack_chk_guard) {
        uVar2 = (uint)*(byte *)(param_1 + 0x143);
        if ((uVar2 == 1) || ((uVar2 != 0 && (uVar2 - 4 < 2)))) {
          CsrBtScBondReqCancelHandlerAllowReset(param_1,*(undefined2 *)(param_1 + 2));
          return;
        }
        return;
      }
    }
    else {
      CsrBtScNotifyUpperBondIndSimple
                (param_1,*(undefined2 *)(param_1 + 2),0,0,*(undefined1 *)(param_1 + 0x84));
      if (iVar1 == __stack_chk_guard) {
        CsrBtScPairingSuccessUpdateDeviceReset(param_1);
        return;
      }
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
