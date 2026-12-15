// 功能：实现 rtnl_link_vf_get_vlans：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff4、0xfffffff3，返回处理结果。
// 名称：rtnl_link_vf_get_vlans
// 地址：0x3b614
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_vf_get_vlans(int param_1,undefined4 *param_2)

{
  int *piVar1;

  if (param_1 == 0) {
    return 0xfffffff4;
  }
  if (*(int *)(param_1 + 0xc) << 0x1d < 0) {
    piVar1 = *(int **)(param_1 + 0x7c);
    *piVar1 = *piVar1 + 1;
    *param_2 = piVar1;
    return 0;
  }
  return 0xfffffff3;
}
