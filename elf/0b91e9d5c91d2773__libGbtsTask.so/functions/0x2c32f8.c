// 功能：实现 CsrBtHogdAppUpdateMouseData：设置、写入或发送数据；调用 CsrBtHogdAppGetMouseBootInputReport、CsrMemDup、CsrBtGattEventSendReq_struct、CsrSchedMessagePut、__stack_chk_fail，操作全局量 LAB_002c331c，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHogdAppUpdateMouseData
// 地址：0x2c32f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHogdAppUpdateMouseData(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x21) == '\0') {
    if (param_2 == 0 || *(char *)(*(int *)(param_1 + 0xc) + 0x16) == '\0') goto LAB_002c331c;
    uVar3 = CsrBtHogdAppGetMouseBootInputReport(param_1 + 0x14);
    uVar6 = *(undefined4 *)(param_1 + 4);
    uVar4 = *(undefined4 *)(param_1 + 8);
    sVar5 = *(short *)(param_1 + 0x28) + 0xd;
    uVar7 = 3;
  }
  else {
    if ((*(char *)(param_1 + 0x21) != '\x01') || (*(char *)(*(int *)(param_1 + 0xc) + 0x15) == '\0')
       ) goto LAB_002c331c;
    uVar3 = CsrMemDup(param_1 + 0x14,5);
    uVar6 = *(undefined4 *)(param_1 + 4);
    uVar4 = *(undefined4 *)(param_1 + 8);
    sVar5 = *(short *)(param_1 + 0x28) + 4;
    uVar7 = 5;
  }
  uVar6 = CsrBtGattEventSendReq_struct(uVar6,uVar4,sVar5,0,0,uVar7,uVar3);
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar6);
LAB_002c331c:
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
