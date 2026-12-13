// 功能：通过过程链接表转发对 mnt_lock_block_signals 的调用。
// 名称：mnt_lock_block_signals
// 地址：0x191b0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_lock_block_signals(void)

{
  mnt_lock_block_signals();
  return;
}
