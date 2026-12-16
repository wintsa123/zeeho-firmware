// 功能：实现 rtnl_link_get_name：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x400，返回处理结果。
// 名称：rtnl_link_get_name
// 地址：0x2e284
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_link_get_name(int param_1)

{
  if ((*(uint *)(param_1 + 0x20) & 0x400) == 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 + 0x28;
  }
  return param_1;
}
