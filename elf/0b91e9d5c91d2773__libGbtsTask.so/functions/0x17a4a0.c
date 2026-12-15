// 功能：实现 CsrBtHfDeactivateStateCmScoAcceptConnectCfm：初始化、分配或创建对象并建立所需关联；调用 CsrBtCmScoDisconnectReq_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtHfDeactivateStateCmScoAcceptConnectCfm
// 地址：0x17a4a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfDeactivateStateCmScoAcceptConnectCfm(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  CsrBtCmScoDisconnectReq_struct(CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(*(int *)(param_1 + 0x10) + 4))
  ;
  CsrBtCmPutMessageDownstream();
  if ((uint)*(byte *)(param_1 + 0x42) + (uint)*(byte *)(param_1 + 0x43) != 0) {
    iVar3 = 0;
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      iVar4 = *(int *)(param_1 + 0x20) + iVar3;
      iVar3 = iVar3 + 0xe8;
      *(undefined1 *)(iVar4 + 0xa7) = 0;
    } while (iVar2 < (int)((uint)*(byte *)(param_1 + 0x43) + (uint)*(byte *)(param_1 + 0x42)));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
