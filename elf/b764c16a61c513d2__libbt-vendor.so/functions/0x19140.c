// 功能：实现 skb_free：清理、释放相关资源或注销对象；调用 RtbFree，读写参数对象字段。
// 名称：skb_free
// 地址：0x19140
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void skb_free(undefined4 *param_1)

{
  RtbFree(*param_1);
  *param_1 = 0;
  return;
}
