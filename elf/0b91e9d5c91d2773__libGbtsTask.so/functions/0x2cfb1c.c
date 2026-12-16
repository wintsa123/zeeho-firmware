// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_002cfa8c、CsrBtGattReadReq_struct、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002cfb1c
// 地址：0x2cfb1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002cfb1c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_3 + 0x24);
  if (iVar4 == 0) {
    FUN_002cfa8c();
    return;
  }
  if (*(short *)(iVar4 + 9) == 0x2900) {
    uVar2 = *(undefined2 *)(iVar4 + 0x1a);
    uVar3 = 1;
  }
  else if (*(short *)(iVar4 + 9) == 0x2901) {
    uVar2 = *(undefined2 *)(iVar4 + 0x1a);
    uVar3 = 2;
  }
  else {
    uVar2 = *(undefined2 *)(iVar4 + 0x1a);
    uVar3 = 7;
  }
  uVar3 = CsrBtGattReadReq_struct(param_1,param_2,uVar2,0,uVar3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3,iVar1,uVar3);
  }
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131);
  return;
}
