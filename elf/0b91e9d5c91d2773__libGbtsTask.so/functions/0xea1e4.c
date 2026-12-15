// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 rfc_validate_server_connect_req、rfc_send_dm_frame、CsrPmemFree、rfc_timer_cancel、crank_channel_fsm，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ea1e4
// 地址：0xea1e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_000ea1e4(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = rfc_validate_server_connect_req(param_1,*param_2);
  iVar3 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    rfc_send_dm_frame(*(undefined2 *)(iVar3 + 0x34),*param_2,*(undefined2 *)(iVar3 + 0x44));
    if (iVar1 == __stack_chk_guard) {
      CsrPmemFree(param_2);
      return;
    }
  }
  else {
    rfc_timer_cancel(iVar3 + 0x10);
    iVar2 = __stack_chk_guard;
    *(undefined1 **)(*(int *)(param_1 + 8) + 0x54) = param_2;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x50) = 1;
    if (iVar1 == iVar2) {
      crank_channel_fsm(param_1,0,3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
