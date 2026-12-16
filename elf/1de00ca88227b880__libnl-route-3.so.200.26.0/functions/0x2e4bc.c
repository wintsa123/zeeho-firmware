// 功能：实现 rtnl_link_get_carrier_changes：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff3、0x3a0，返回处理结果。
// 名称：rtnl_link_get_carrier_changes
// 地址：0x2e4bc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_get_carrier_changes(int param_1,undefined4 *param_2)

{
  if ((*(uint *)(param_1 + 0x24) & 4) == 0) {
    return 0xfffffff3;
  }
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x3a0);
  return 0;
}
