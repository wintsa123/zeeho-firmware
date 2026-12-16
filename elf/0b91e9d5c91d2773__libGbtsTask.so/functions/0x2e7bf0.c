// 功能：实现 CsrBtHoghWriteScanParams：设置、写入或发送数据；调用 CsrPmemAlloc、CsrBtGattWriteReq_struct、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHoghWriteScanParams
// 地址：0x2e7bf0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghWriteScanParams(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar2 = __stack_chk_guard;
  if (*(short *)(param_1 + 0x4a) == 0) {
    return;
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(4);
  *(undefined1 *)puVar3 = 0;
  *(undefined1 *)((int)puVar3 + 1) = 0;
  *(undefined1 *)(puVar3 + 1) = 0;
  *(undefined1 *)((int)puVar3 + 3) = 0;
  uVar1 = *(undefined2 *)(param_1 + 0x48);
  *puVar3 = *(undefined2 *)(param_1 + 0x46);
  puVar3[1] = uVar1;
  *(undefined1 *)(param_1 + 0x44) = 0;
  puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
  uVar1 = *(undefined2 *)(param_1 + 0x4a);
  uVar6 = *(undefined4 *)(param_1 + 0x1c);
  uVar5 = *(undefined4 *)(param_1 + 8);
  puVar4[2] = 4;
  puVar4[1] = 0;
  *puVar4 = uVar1;
  *(undefined2 **)(puVar4 + 4) = puVar3;
  uVar5 = CsrBtGattWriteReq_struct(uVar5,uVar6,0x40,1,puVar4);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar5);
  return;
}
