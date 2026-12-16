// 功能：实现 rtnl_link_unset_vf_list：处理相关业务逻辑；调用 rtnl_link_has_vf_list，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_unset_vf_list
// 地址：0x2f3fc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_unset_vf_list(int param_1)

{
  int iVar1;

  iVar1 = rtnl_link_has_vf_list();
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) & 0xfffffffd;
  }
  return;
}
