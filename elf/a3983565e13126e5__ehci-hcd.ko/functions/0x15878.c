// 功能：实现 ehci_handle_controller_death：解析输入并执行相应处理流程；调用 DataSynchronizationBarrier、FUN_00010bd4、dev_warn、FUN_00015270、end_unlink_async，使用字符串 "Waited too long for the controller to stop, g…"，根据条件分支处理，读写参数对象字段。
// 名称：ehci_handle_controller_death
// 地址：0x15878
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void ehci_handle_controller_death(int param_1)

{
  int iVar1;

  DataSynchronizationBarrier(0xf);
  if (-1 < *(int *)(*(int *)(param_1 + 0xa8) + 4) << 0x13) {
    iVar1 = *(int *)(param_1 + 0xa0);
    *(int *)(param_1 + 0xa0) = iVar1 + 1;
    if (iVar1 < 5) {
      FUN_00010bd4(param_1,2,1);
      return;
    }
    dev_warn(*(undefined4 *)(param_1 + -0x188),
             "Waited too long for the controller to stop, giving up\n");
  }
  *(undefined4 *)(param_1 + 0xb4) = 0;
  if ((*(byte *)(param_1 + 0x1c5) & 0x20) == 0) {
    DataSynchronizationBarrier(0xe);
    *(uint *)(*(int *)(param_1 + 0xa8) + 0x40) = *(byte *)(param_1 + 0x1c5) & 0x20;
    if ((*(byte *)(param_1 + 0x1c5) & 0x20) == 0) {
      DataSynchronizationBarrier(0xe);
      *(uint *)(*(int *)(param_1 + 0xa8) + 8) = *(byte *)(param_1 + 0x1c5) & 0x20;
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0xb8) << 0x1f) < 0) {
    *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) | 2;
  }
  else {
    FUN_00015270(param_1);
  }
  end_unlink_async(param_1);
  return;
}
