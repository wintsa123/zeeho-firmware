// 功能：实现 CsrBtCmSetLocalNameReqHandler：设置、写入或发送数据；调用 dm_hci_change_local_name、CsrPmemFree、CsrStrDup、__stack_chk_fail、CsrBtCmFreeDownstreamMessageContents，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSetLocalNameReqHandler
// 地址：0x1a3c60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSetLocalNameReqHandler(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar4 = *param_1;
  uVar2 = *(undefined4 *)(iVar4 + 4);
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(iVar4 + 2);
  dm_hci_change_local_name(uVar2,0);
  CsrPmemFree(param_1[0x52]);
  iVar3 = CsrStrDup(*(undefined4 *)(iVar4 + 4));
  iVar5 = param_1[0x42];
  param_1[0x52] = iVar3;
  if (iVar5 != 0) {
    CsrPmemFree(*(undefined4 *)(iVar5 + 0x18));
    uVar2 = CsrStrDup(*(undefined4 *)(iVar4 + 4));
    *(undefined4 *)(iVar5 + 0x18) = uVar2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmFreeDownstreamMessageContents(0x104,iVar4);
  return;
}
