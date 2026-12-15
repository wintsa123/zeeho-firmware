// 功能：实现 CsrBtCmLogicalChannelTypeHandler：处理相关业务逻辑；调用 CsrCmnListSearch、updateLogicalChannelTypeMaskAndNumber、CsrBtCmPropgateEvent、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmLogicalChannelTypeHandler
// 地址：0x19d5f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLogicalChannelTypeHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  int local_20;
  int local_1c;

  iVar2 = *param_1;
  local_20 = 0;
  local_1c = __stack_chk_guard;
  if (*(int *)(iVar2 + 0x10) << 0xe < 0) {
    iVar1 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,iVar2 + 0x10);
    if (iVar1 != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0xf0) = *(undefined4 *)(iVar2 + 4);
    }
  }
  else {
    iVar1 = CsrCmnListSearch(param_1 + 0x17e,CsrBtCmL2caFindL2caConnElementFromBtConnId,iVar2 + 0x10
                            );
    if (iVar1 != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x68) = *(undefined4 *)(iVar2 + 4);
    }
  }
  returnAclConnectionElement
            (param_1,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),&local_20);
  if ((local_20 != 0) &&
     (iVar2 = updateLogicalChannelTypeMaskAndNumber(param_1,local_20 + 0x30), iVar2 != 0)) {
    CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateLogicalChannelTypeEvents,0x40,0,local_20,0);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
