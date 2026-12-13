// 功能：功能未能确认。
// 名称：mnt_context_get_syscall_errno
// 地址：0x27650
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_context_get_syscall_errno(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x94) < 0) {
    iVar1 = -*(int *)(param_1 + 0x94);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
