// 功能：通过过程链接表转发对 mnt_unref_cache 的调用。
// 名称：mnt_unref_cache
// 地址：0x187c4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_unref_cache(void)

{
  mnt_unref_cache();
  return;
}
