// 功能：将调用转交给 RtbRemoveHead，不传入参数。
// 名称：skb_pull
// 地址：0x1958c
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void skb_pull(void)

{
  RtbRemoveHead();
  return;
}
