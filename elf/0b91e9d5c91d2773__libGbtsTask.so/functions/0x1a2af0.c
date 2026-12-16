// 功能：实现 CsrBtCmDmSyncConnectCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtCmDmLocalQueueHandler、dm_sync_disconnect_req、CsrCmnListSearch、CsrBtCmDmSyncConnectRfcCfmHandler、__stack_chk_fail，操作全局量 LAB_001a2b3c、LAB_001a2b8a，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmSyncConnectCfmHandler
// 地址：0x1a2af0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmSyncConnectCfmHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *param_1;
  if ((char)param_1[0xb] == -1) {
    if (*(char *)(iVar3 + 8) != '\0') {
LAB_001a2b3c:
      if (iVar1 == __stack_chk_guard) {
        CsrBtCmDmLocalQueueHandler();
        return;
      }
      goto LAB_001a2b8a;
    }
    dm_sync_disconnect_req(*(undefined2 *)(iVar3 + 6),0x13);
    *(undefined2 *)((int)param_1 + 0x2e) = *(undefined2 *)(iVar3 + 6);
  }
  else if ((char)param_1[99] == '\0') {
    iVar2 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromIndex,param_1 + 0xb);
    if ((iVar2 != 0) && (*(int *)(*(int *)(iVar2 + 0xc) + 0x24) == 0xc)) {
      if (iVar1 == __stack_chk_guard) {
        CsrBtCmDmSyncConnectRfcCfmHandler(*(int *)(iVar2 + 0xc),param_1);
        return;
      }
      goto LAB_001a2b8a;
    }
    if (*(char *)(iVar3 + 8) != '\0') goto LAB_001a2b3c;
    dm_sync_disconnect_req(*(undefined2 *)(iVar3 + 6),0x13);
    *(undefined1 *)(param_1 + 0xb) = 0xff;
    *(undefined2 *)((int)param_1 + 0x2e) = *(undefined2 *)(iVar3 + 6);
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_001a2b8a:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
