// 功能：为 GATT 的 BR/EDR 连接请求添加列表项并查找应用记录，异常分支上报状态事件。
// 名称：CsrBtGattBredrConnectReqHandler
// 地址：0x2dd940
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtGattBredrConnectReqHandler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_24;
  undefined2 local_20;
  undefined2 local_1e;
  int local_1c;

  iVar3 = _DAT_002dd9d0 + 0x2dd954;
  iVar5 = *(int *)(param_1 + 0xc);
  piVar4 = *(int **)(iVar3 + _DAT_002dd9d4);
  local_1c = *piVar4;
  iVar1 = CsrCmnListElementAddLast(param_1 + 0x40,0x54);
  iVar5 = CsrCmnListSearch(param_1 + 0x28,*(undefined4 *)(iVar3 + _DAT_002dd9d8),iVar5 + 4);
  uVar2 = 0;
  if (iVar5 != 0) {
    local_1e = 0x2e;
    local_20 = 0;
    local_24 = param_1;
    iVar5 = fsm_32bit_run(*(undefined4 *)(iVar3 + _DAT_002dd9dc),iVar1 + 8,2,&local_24,iVar1,1);
    if (iVar5 == 0) {
      CsrStateEventExceptionWithInfo
                (_DAT_002dd9e4 + 0x2dd9c2,0,2,*(undefined2 *)(iVar1 + 8),_DAT_002dd9e0 + 0x2dd9be,
                 0x26e);
    }
    uVar2 = 1;
  }
  if (local_1c != *piVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
