// 功能：实现 CsrBtScSdReadDeviceInfoCfmUiS：查询、读取或获取所需数据；调用 block、CsrBtScRemoveLastPendingMessage、CsrBtScDbRead、CsrBtSdDecodeFriendlyName、CsrBtScCopyFriendlyName，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScSdReadDeviceInfoCfmUiS
// 地址：0x18adf4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018ae42) */

void CsrBtScSdReadDeviceInfoCfmUiS(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [80];
  undefined4 uStack_80;
  int iStack_14;

  if (*(char *)(param_1 + 0x142) != '\x01') {
    if (*(char *)(param_1 + 0x142) == '\x04') {
      CsrBtScRemoveLastPendingMessage(param_1 + 0x28);
      return;
    }
    return;
  }
  iVar2 = *(int *)(param_1 + 0x20);
  uStack_d4 = 0;
  iStack_14 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x44) == 0) {
    if (*(int *)(iVar2 + 0x10) == 0) {
      iVar1 = CsrBtScDbRead(iVar2 + 8,auStack_d0);
      if (iVar1 != 0) {
        *(undefined4 *)(param_1 + 0x44) = uStack_80;
      }
    }
    else {
      *(int *)(param_1 + 0x44) = *(int *)(iVar2 + 0x10);
    }
  }
  if ((((*(short *)(iVar2 + 2) == 0) && (*(short *)(iVar2 + 4) == 0xf)) &&
      (-1 < *(int *)(param_1 + 0x19c) << 0x1f)) &&
     (iVar2 = CsrBtSdDecodeFriendlyName
                        (*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x14),&uStack_d4),
     iVar2 != 0)) {
    CsrBtScCopyFriendlyName(param_1 + 0x51,uStack_d4);
  }
  CsrPmemFree(uStack_d4);
  iVar2 = CsrBtScFriendlyNameValid(param_1);
  if (iVar2 == 0) {
    CsrBtScReplaceLastPendingMessage(param_1 + 0x28,0x104,0x8402);
    CsrBtScLeReadRemoteName(param_1);
    *(undefined1 *)(param_1 + 0x142) = 2;
  }
  else {
    CsrBtScRemoveLastPendingMessage(param_1 + 0x28);
    CsrBtScForwardPendingInd(param_1,param_1 + 0x51);
  }
  if (iStack_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
