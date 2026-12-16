// 功能：实现 mnt_context_get_syscall_errno：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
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
