// 功能：实现 rtnl_link_get_gso_max_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff3、0x394，返回处理结果。
// 名称：rtnl_link_get_gso_max_size
// 地址：0x2eb4c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_get_gso_max_size(int param_1,undefined4 *param_2)

{
  if ((*(uint *)(param_1 + 0x24) & 0x40) == 0) {
    return 0xfffffff3;
  }
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x394);
  return 0;
}
