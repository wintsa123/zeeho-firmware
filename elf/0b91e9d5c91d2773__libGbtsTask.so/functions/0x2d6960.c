// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrBtGattQueueRestoreHandler、CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002d6960
// 地址：0x2d6960
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d6960(undefined4 param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;

  iVar2 = __stack_chk_guard;
  if (param_3 == 0) {
    CsrBtGattQueueRestoreHandler();
    return;
  }
  iVar5 = *(int *)(param_2 + 0x10);
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  *puVar3 = 2;
  uVar4 = *(undefined4 *)(iVar5 + 0xc);
  *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(iVar5 + 8);
  *(undefined4 *)(puVar3 + 4) = uVar4;
  bVar6 = iVar2 != __stack_chk_guard;
  puVar3[1] = CSR_BT_GATT_IFACEQUEUE;
  uVar1 = *(undefined1 *)(iVar5 + 4);
  puVar3[7] = 0;
  *(undefined1 *)(puVar3 + 6) = uVar1;
  if (bVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e);
  return;
}
