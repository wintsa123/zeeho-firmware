// 功能：通过过程链接表转发对 direct_hash_destroy 的调用。
// 名称：direct_hash_destroy
// 地址：0x31e4c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_hash_destroy(void)

{
  direct_hash_destroy();
  return;
}
