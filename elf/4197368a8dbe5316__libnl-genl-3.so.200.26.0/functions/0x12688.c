// 功能：将调用转交给 nlmsg_data，不传入参数。
// 名称：genlmsg_hdr
// 地址：0x12688
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void genlmsg_hdr(void)

{
  nlmsg_data();
  return;
}
