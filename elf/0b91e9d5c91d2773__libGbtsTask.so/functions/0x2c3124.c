// 功能：实现 CsrBtHogdAppStartPeripheralRole：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、CsrBtGattParamConnectionReq_struct、CsrSchedMessagePut、CsrBtGattPeripheralReq_struct、__stack_chk_fail，操作全局量 LAB_002c3176，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHogdAppStartPeripheralRole
// 地址：0x2c3124
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHogdAppStartPeripheralRole(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  ushort uVar6;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined1 *)CsrPmemAlloc(4);
  *puVar2 = 3;
  puVar2[1] = 2;
  puVar2[2] = 0x12;
  puVar2[3] = 0x18;
  if (*(char *)(param_1 + 0x30) == '\x01') {
    uVar5 = 3;
  }
  else {
    uVar5 = 2;
  }
  if (*(short *)(param_1 + 0x1c) != 0) {
    uVar4 = *(ushort *)(param_1 + 0x1e);
    uVar6 = uVar4 >> 1;
    if (uVar4 != 0) goto LAB_002c3176;
  }
  uVar4 = 0x50;
  uVar6 = 0x30;
LAB_002c3176:
  uVar3 = CsrBtGattParamConnectionReq_struct
                    (*(undefined4 *)(param_1 + 4),0x60,0x30,0x18,0x28,6,0x800,0x40,uVar6,uVar4,499,
                     10,0xc80);
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
  uVar5 = CsrBtGattPeripheralReq_struct(*(undefined4 *)(param_1 + 4),0,0,0,uVar5,0,4,puVar2,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar5);
  return;
}
