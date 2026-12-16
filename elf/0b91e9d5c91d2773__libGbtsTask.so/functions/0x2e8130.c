// 功能：实现 CsrBtHoghRemoveConnInst：清理、释放相关资源或注销对象；调用 block、CsrBtGattUnregisterReq_struct、CsrSchedMessagePut、CsrPmemAlloc、tbdaddr_copy，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHoghRemoveConnInst
// 地址：0x2e8130
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002e9180) */

void CsrBtHoghRemoveConnInst(int param_1,undefined2 param_2,undefined2 param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;

  iVar3 = __stack_chk_guard;
  puVar7 = *(undefined2 **)(param_1 + 0xa4);
  uVar1 = *(undefined1 *)(param_1 + 0xc);
  if (*(int *)(param_1 + 8) != 0) {
    uVar5 = CsrBtGattUnregisterReq_struct();
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar5);
  }
  puVar6 = (undefined2 *)CsrPmemAlloc(0x10);
  *puVar6 = 0x13;
  puVar6[1] = CSR_BT_HOGH_IFACEQUEUE;
  tbdaddr_copy(puVar6 + 2,param_1 + 0x10);
  CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar6);
  CsrCmnListElementRemove(*(int *)(param_1 + 0xa4) + 4,param_1);
  iVar4 = __stack_chk_guard;
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar2 = *puVar7;
  puVar7 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)(puVar7 + 1) = uVar1;
  iVar3 = __stack_chk_guard;
  puVar7[2] = param_2;
  puVar7[3] = param_3;
  *puVar7 = 0x800c;
  if (iVar4 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(uVar2,0x139,puVar7);
  return;
}
