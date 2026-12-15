// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrBtGattAppDbFindNextCharacWithProperty、CsrBtGattDiscoverCharacDescriptorsReq_struct、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002cfa8c
// 地址：0x2cfa8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002cfa8c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtGattAppDbFindNextCharacWithProperty(param_3 + 0x1c,param_3 + 0x20,0);
  iVar5 = __stack_chk_guard;
  if (iVar2 == 0) {
    *(undefined1 *)(param_3 + 0x28) = 0;
    if (iVar1 == iVar5) {
      return;
    }
  }
  else {
    iVar5 = **(int **)(param_3 + 0x20);
    if (iVar5 == 0) {
      if (*(int *)(param_3 + 0x1c) == 0) {
        sVar4 = -1;
      }
      else {
        sVar4 = *(short *)(*(int *)(param_3 + 0x1c) + 0x1e);
      }
    }
    else {
      sVar4 = *(short *)(iVar5 + 8) + -1;
    }
    uVar3 = CsrBtGattDiscoverCharacDescriptorsReq_struct
                      (param_1,param_2,(short)(*(int **)(param_3 + 0x20))[2] + 1,sVar4);
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
