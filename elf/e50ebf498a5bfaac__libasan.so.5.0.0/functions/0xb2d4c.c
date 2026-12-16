// 功能：实现 __sanitizer_syscall_post_impl_lookup_dcookie：查询、读取或获取所需数据；调用 FUN_000e2c34，根据条件分支处理。
// 名称：__sanitizer_syscall_post_impl_lookup_dcookie
// 地址：0xb2d4c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_syscall_post_impl_lookup_dcookie(uint param_1)

{
  uint uVar1;
  int in_stack_00000000;

  uVar1 = ~param_1 >> 0x1f;
  if (in_stack_00000000 == 0) {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    return;
  }
  FUN_000e2c34(in_stack_00000000);
  return;
}
