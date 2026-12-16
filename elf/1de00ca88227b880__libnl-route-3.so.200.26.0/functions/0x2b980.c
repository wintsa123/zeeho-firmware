// 功能：实现 rtnl_ematch_nbyte_get_len：查询、读取或获取所需数据；调用 rtnl_ematch_data，返回处理结果。
// 名称：rtnl_ematch_nbyte_get_len
// 地址：0x2b980
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

ushort rtnl_ematch_nbyte_get_len(void)

{
  int iVar1;

  iVar1 = rtnl_ematch_data();
  return *(ushort *)(iVar1 + 2) & 0xfff;
}
