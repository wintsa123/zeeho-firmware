// 功能：通过过程链接表转发对 mnt_new_lock 的调用。
// 名称：mnt_new_lock
// 地址：0x186d4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_new_lock(void)

{
  mnt_new_lock();
  return;
}
