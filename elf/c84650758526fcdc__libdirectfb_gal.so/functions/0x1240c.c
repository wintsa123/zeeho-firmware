// 功能：通过过程链接表转发对 direct_hash_destroy 的调用。
// 名称：direct_hash_destroy
// 地址：0x1240c
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

void direct_hash_destroy(void)

{
  direct_hash_destroy();
  return;
}
