// 功能：将调用转交给 RtbAddTail，不传入参数。
// 名称：skb_put
// 地址：0x1c53c
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void skb_put(void)

{
  RtbAddTail();
  return;
}
