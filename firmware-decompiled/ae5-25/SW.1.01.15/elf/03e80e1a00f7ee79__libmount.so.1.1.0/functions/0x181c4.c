// 功能：通过过程链接表转发对 mnt_unlock_file 的调用。
// 名称：mnt_unlock_file
// 地址：0x181c4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_unlock_file(void)

{
  mnt_unlock_file();
  return;
}
