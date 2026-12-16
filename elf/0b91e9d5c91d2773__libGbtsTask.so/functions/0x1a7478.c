// 功能：实现 CsrBtCmWritePageScanSettingsReqHandler：设置、写入或发送数据；调用 block、__stack_chk_fail、CsrPmemAlloc、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmWritePageScanSettingsReqHandler
// 地址：0x1a7478
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0028a564) */
/* WARNING: Removing unreachable block (ram,0x0028a56e) */

void CsrBtCmWritePageScanSettingsReqHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;

  iVar3 = __stack_chk_guard;
  iVar6 = *param_1;
  uVar1 = *(undefined2 *)(iVar6 + 4);
  uVar2 = *(undefined2 *)(iVar6 + 6);
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(iVar6 + 2);
  iVar6 = __stack_chk_guard;
  *(undefined2 *)((int)param_1 + 0xd6) = uVar1;
  *(undefined2 *)(param_1 + 0x36) = uVar2;
  iVar4 = __stack_chk_guard;
  if (iVar3 != iVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar5 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)(puVar5 + 1) = 0;
  *(undefined1 *)((int)puVar5 + 3) = 0;
  *(undefined1 *)(puVar5 + 2) = 0;
  *(undefined1 *)((int)puVar5 + 5) = 0;
  *(undefined1 *)(puVar5 + 3) = 0;
  *(undefined1 *)((int)puVar5 + 7) = 0;
  puVar5[2] = uVar1;
  puVar5[3] = uVar2;
  *puVar5 = 0xc1c;
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar5);
  return;
}
