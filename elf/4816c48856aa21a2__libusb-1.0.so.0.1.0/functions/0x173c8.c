// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 libusb_handle_events_completed、SCARRY4、libusb_error_name、FUN_00013230、libusb_cancel_transfer，使用字符串 "sync_transfer_wait_for_completion"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000173c8
// 地址：0x173c8
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_000173c8(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;

  piVar4 = (int *)param_1[7];
  uVar5 = *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x1c);
  do {
    if (*piVar4 != 0) {
      return;
    }
    while( true ) {
      iVar2 = libusb_handle_events_completed(uVar5,piVar4);
      iVar1 = iVar2 + 10;
      if (iVar2 != -10) {
        iVar1 = iVar2;
      }
      if (iVar1 < 0 == (iVar2 == -10 && SCARRY4(iVar2,10))) break;
      uVar3 = libusb_error_name();
      FUN_00013230(uVar5,1,"sync_transfer_wait_for_completion",
                   "libusb_handle_events failed: %s, cancelling transfer and retrying",uVar3);
      libusb_cancel_transfer(param_1);
      if (*piVar4 != 0) {
        return;
      }
    }
  } while( true );
}
