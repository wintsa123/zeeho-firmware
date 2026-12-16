// 功能：从输入缓冲区逐字段反序列化 DM_DATA_FROM_HCI_REQ_T 消息。
// 名称：DM_DATA_FROM_HCI_REQ_TDes
// 地址：0x1faaa8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined1 * DM_DATA_FROM_HCI_REQ_TDes(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  ushort local_26;
  int local_24;
  void *local_20;
  int local_1c;

  piVar3 = *(int **)((int)&__DT_PLTGOT + _FUN_001fab74);
  local_24 = 0;
  local_1c = *piVar3;
  puVar1 = (undefined1 *)CsrPmemAlloc(0xc);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  CsrUint16Des(puVar1,param_1,&local_24);
  CsrUint16Des(puVar1 + 2,param_1,&local_24);
  CsrUint8Des(puVar1 + 4,param_1,&local_24);
  CsrUint16Des(puVar1 + 6,param_1,&local_24);
  CsrMemCpyDes(puVar1 + 8,param_1,&local_24,4);
  CsrUint16Des(&local_26,param_1,&local_24);
  uVar2 = CsrMblkMallocCreate(&local_20,local_26);
  *(undefined4 *)(puVar1 + 8) = uVar2;
  memcpy(local_20,(void *)(local_24 + param_1),(uint)local_26);
  if (local_1c != *piVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar1;
}
