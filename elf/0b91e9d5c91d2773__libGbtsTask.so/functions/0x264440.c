// 功能：实现 dm_acl_send_to_hci_with_handle：解析输入并执行相应处理流程；调用 __stack_chk_fail、send_to_hci_with_handle，根据条件分支处理，读写参数对象字段。
// 名称：dm_acl_send_to_hci_with_handle
// 地址：0x264440
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_send_to_hci_with_handle(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci_with_handle();
  return;
}
