// 功能：通过过程链接表转发对 blkid_free_probe 的调用。
// 名称：blkid_free_probe
// 地址：0x18da8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void blkid_free_probe(void)

{
  blkid_free_probe();
  return;
}
