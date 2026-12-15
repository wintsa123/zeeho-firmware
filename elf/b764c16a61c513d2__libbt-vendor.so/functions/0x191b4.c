// 功能：将调用转交给 RtbAddTail，不传入参数。
// 名称：skb_put
// 地址：0x191b4
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void skb_put(void)

{
  RtbAddTail();
  return;
}
