// 功能：实现 __asan_exp_storeN：设置、写入或发送数据；调用 __asan_region_is_poisoned、FUN_000d7bcc，根据条件分支处理。
// 名称：__asan_exp_storeN
// 地址：0xd9480
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_exp_storeN(void)

{
  int iVar1;

  iVar1 = __asan_region_is_poisoned();
  if (iVar1 == 0) {
    return;
  }
  FUN_000d7bcc();
  return;
}
