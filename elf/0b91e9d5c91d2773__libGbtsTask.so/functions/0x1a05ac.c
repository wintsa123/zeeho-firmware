// 功能：实现 CsrBtCmReadLocalVersionReqHandler：查询、读取或获取所需数据；调用 block、dm_hci_read_local_version、CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmReadLocalVersionReqHandler
// 地址：0x1a05ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001a0600) */

void CsrBtCmReadLocalVersionReqHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;

  iVar4 = __stack_chk_guard;
  if ((*(short *)((int)param_1 + 0x5e) == -1) && (param_1[0x18] == -1)) {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(*param_1 + 2);
    dm_hci_read_local_version(0);
    return;
  }
  uVar1 = *(undefined2 *)(*param_1 + 2);
  puVar5 = (undefined2 *)CsrPmemAlloc(0xe);
  puVar5[5] = 0;
  *puVar5 = 0x8509;
  puVar5[6] = 0;
  *(char *)(puVar5 + 1) = (char)param_1[0x17];
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)param_1 + 0x5d);
  uVar2 = *(undefined2 *)((int)param_1 + 0x5e);
  iVar3 = param_1[0x18];
  puVar5[4] = *(undefined2 *)((int)param_1 + 0x62);
  puVar5[2] = uVar2;
  puVar5[3] = (short)iVar3;
  CsrSchedMessagePut(uVar1,0x104,puVar5);
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
