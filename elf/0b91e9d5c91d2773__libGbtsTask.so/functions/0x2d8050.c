// 功能：实现 CsrBtGattConnFsmBredrCancelledWhileQueued：处理相关业务逻辑；调用 CsrCmnListSearch、CsrCmnListElementRemove、CsrBtGattConnFsmDisconnectInd、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnFsmBredrCancelledWhileQueued
// 地址：0x2d8050
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmBredrCancelledWhileQueued(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  local_20 = *(undefined4 *)(param_2 + 0x24);
  local_24 = 0x20000;
  iVar2 = *param_1;
  local_1c = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(iVar2 + 0x10,CsrBtGattQueueInstFindBtConnGattId,&local_24);
  if (iVar1 != 0) {
    CsrCmnListElementRemove(iVar2 + 0x10,iVar1);
  }
  CsrBtGattConnFsmDisconnectInd(param_1,param_2);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
