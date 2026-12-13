// 功能：返回表达式 *(int *)(param_1 + 0x94) != 1 的值。
// 名称：mnt_context_syscall_called
// 地址：0x27644
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool mnt_context_syscall_called(int param_1)

{
  return *(int *)(param_1 + 0x94) != 1;
}
