// 功能：实现 rtnl_ematch_nbyte_get_offset：查询、读取或获取所需数据；调用 rtnl_ematch_data，返回处理结果。
// 名称：rtnl_ematch_nbyte_get_offset
// 地址：0x2b93c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined2 rtnl_ematch_nbyte_get_offset(void)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)rtnl_ematch_data();
  return *puVar1;
}
