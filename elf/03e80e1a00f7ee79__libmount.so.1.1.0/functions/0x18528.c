// 功能：通过过程链接表转发对 mnt_free_fs 的调用。
// 名称：mnt_free_fs
// 地址：0x18528
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_free_fs(void)

{
  mnt_free_fs();
  return;
}
