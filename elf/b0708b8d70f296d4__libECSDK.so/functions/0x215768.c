// 功能：将调用转交给 sk_new。
// 名称：policy_node_cmp_new
// 地址：0x215768
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void policy_node_cmp_new(void)

{
  sk_new((cmp *)&DAT_00215759);
  return;
}
