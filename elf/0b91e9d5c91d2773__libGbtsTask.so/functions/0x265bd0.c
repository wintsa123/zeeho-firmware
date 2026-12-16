// 功能：实现 sm_af_hci_set_encryption：设置、写入或发送数据；调用 FUN_00264c98、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sm_af_hci_set_encryption
// 地址：0x265bd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_af_hci_set_encryption(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_00264c98(*(undefined2 *)(param_1 + 4),*(char *)(*(int *)(param_1 + 0x50) + 0x10) != '\0');
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
