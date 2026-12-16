// 功能：实现 __sanitizer_syscall_post_impl_readlink：设置、写入或发送数据；调用 FUN_000e2c34，根据条件分支处理。
// 名称：__sanitizer_syscall_post_impl_readlink
// 地址：0xb15bc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_syscall_post_impl_readlink(uint param_1,undefined4 param_2,int param_3)

{
  uint uVar1;

  uVar1 = ~param_1 >> 0x1f;
  if (param_3 == 0) {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    return;
  }
  FUN_000e2c34(param_3);
  return;
}
