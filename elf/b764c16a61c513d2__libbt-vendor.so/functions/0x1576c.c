// 功能：通过过程链接表转发对 skb_free 的调用。
// 名称：skb_free
// 地址：0x1576c
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void skb_free(void)

{
  skb_free();
  return;
}
