// 功能：实现 CsrBtCmDmSyncDisconnectIndHandler：清理、释放相关资源或注销对象；调用 block、CsrCmnListSearch、CsrBtCmDmSyncDisconnectRfcHandler、CsrBtCmDmLocalQueueHandler、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtCmDmSyncDisconnectIndHandler
// 地址：0x1a2cf8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001a2d22) */

void CsrBtCmDmSyncDisconnectIndHandler(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  short *psVar3;
  short local_22 [3];
  int local_1c;

  uVar1 = *(undefined1 *)(*param_1 + 8);
  local_22[0] = *(short *)(*param_1 + 6);
  local_1c = __stack_chk_guard;
  iVar2 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromScoHandle,local_22);
  if (iVar2 != 0) {
    CsrBtCmDmSyncDisconnectRfcHandler(param_1,*(undefined4 *)(iVar2 + 0xc),0,uVar1);
  }
  if ((*(char *)((int)param_1 + 0x13) != '\0') && (*(short *)((int)param_1 + 0x2e) == local_22[0]))
  {
    *(undefined2 *)((int)param_1 + 0x2e) = 0xffff;
    CsrBtCmDmLocalQueueHandler();
  }
  psVar3 = (short *)((int)param_1 + 0xc6);
  do {
    psVar3 = psVar3 + 1;
    if (*psVar3 == local_22[0]) {
      *psVar3 = -1;
    }
  } while (psVar3 != (short *)((int)param_1 + 0xce));
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
