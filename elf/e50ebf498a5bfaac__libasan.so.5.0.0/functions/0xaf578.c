// 功能：实现 __sanitizer_syscall_post_impl_mincore：设置、写入或发送数据；调用 FUN_000e44b8，操作全局量 DAT_00187970，根据条件分支处理。
// 名称：__sanitizer_syscall_post_impl_mincore
// 地址：0xaf578
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_syscall_post_impl_mincore
               (uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;

  uVar1 = ~param_1 >> 0x1f;
  if (param_4 == 0) {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    return;
  }
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
      return;
    }
  }
  return;
}
