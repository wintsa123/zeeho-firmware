// 功能：实现 CsrBtScSmIoCapabilityRequestIndRebondingS：处理相关业务逻辑；调用 CsrBtCmScDmIoCapabilityRequestNegRes、__stack_chk_fail、CsrBtScRejectDmSmIoCapabilityRequestInd、CsrBtScSmIoCapabilityRequestIndIdleS，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScSmIoCapabilityRequestIndRebondingS
// 地址：0x184e3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSmIoCapabilityRequestIndRebondingS(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x20);
  if ((int)((uint)*(ushort *)(iVar2 + 0x18) << 0x1c) < 0) {
    CsrBtCmScDmIoCapabilityRequestNegRes
              (*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),*(undefined1 *)(iVar2 + 4),
               *(undefined4 *)(iVar2 + 0x10),0xe);
    if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  if (*(char *)(param_1 + 0x14c) == '\0') {
    CsrBtScRejectDmSmIoCapabilityRequestInd();
    return;
  }
  CsrBtScSmIoCapabilityRequestIndIdleS();
  return;
}
