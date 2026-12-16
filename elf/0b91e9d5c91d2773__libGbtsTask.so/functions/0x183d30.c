// 功能：实现 CsrBtScRemotePairingFailed：处理相关业务逻辑；调用 block、CsrBtScBondReqCancelHandlerAllowReset，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScRemotePairingFailed
// 地址：0x183d30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00183d72) */

void CsrBtScRemotePairingFailed(int param_1)

{
  uint uVar1;

  uVar1 = (uint)*(byte *)(param_1 + 0x143);
  if ((uVar1 == 1) || ((uVar1 != 0 && (uVar1 - 4 < 2)))) {
    CsrBtScBondReqCancelHandlerAllowReset(param_1,*(undefined2 *)(param_1 + 2));
    return;
  }
  return;
}
