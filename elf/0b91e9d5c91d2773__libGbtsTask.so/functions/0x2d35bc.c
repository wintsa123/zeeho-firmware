// 功能：实现 CsrBtGattAttExecuteWriteCfmHandler：解析输入并执行相应处理流程；调用 CsrCmnListSearch、CsrBtGattValidateBtConnIdByMtu、CsrBtGattWriteCfmSend、CsrBtGattQueueRestoreHandler、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattAttExecuteWriteCfmHandler
// 地址：0x2d35bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAttExecuteWriteCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 auStack_1e [2];
  int local_1c;

  iVar4 = *(int *)(param_1 + 0xc);
  local_1c = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattQueueFindCid,iVar4 + 4);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x10) != 0)) &&
     (iVar2 = CsrBtGattValidateBtConnIdByMtu
                        (param_1,*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 8),auStack_1e)
     , iVar2 != 0)) {
    if (*(char *)(iVar1 + 0x14) != '\x04') {
      if (*(char *)(iVar1 + 0x14) == '\x06') {
        uVar3 = 10;
      }
      else {
        uVar3 = *(undefined2 *)(iVar4 + 8);
      }
      CsrBtGattWriteCfmSend(*(undefined4 *)(iVar1 + 0x10),uVar3);
    }
    CsrBtGattQueueRestoreHandler(param_1,iVar1);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
