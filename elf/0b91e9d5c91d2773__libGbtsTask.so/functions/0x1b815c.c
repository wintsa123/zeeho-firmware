// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 dm_hci_ulp_add_device_to_white_list_req、CsrBtCmCallbackSendSimpleBlock、FUN_001b763c、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001b815c
// 地址：0x1b815c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b815c(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined4 local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  if (*(char *)(param_4 + 4) == '\0') {
    uVar1 = *(short *)(param_3 + 0x20) - 1;
    *(ushort *)(param_3 + 0x20) = uVar1;
    dm_hci_ulp_add_device_to_white_list_req((uint)uVar1 * 0xc + *(int *)(param_3 + 0x24),&local_28);
    CsrBtCmCallbackSendSimpleBlock(param_1,DM_IFACEQUEUE,4,0x2211,param_3,local_28,0x1b7e01);
    *(undefined4 *)(param_2 + 0x60) = 0;
  }
  else {
    FUN_001b763c(*(undefined2 *)(param_3 + 2),*(undefined2 *)(param_3 + 4),0,
                 *(undefined1 *)(param_1 + 0x7d2),*(undefined1 *)(param_1 + 0x7d3),
                 *(char *)(param_4 + 4),0);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
