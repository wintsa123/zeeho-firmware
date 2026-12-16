// 功能：实现 rtnl_link_get_qdisc：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_link_get_qdisc
// 地址：0x2e578
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_link_get_qdisc(int param_1)

{
  if ((*(uint *)(param_1 + 0x20) & 0x20) == 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 + 0x6c;
  }
  return param_1;
}
