// 功能：实现 rtnl_link_vf_set_vlans：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_vf_set_vlans
// 地址：0x3b638
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_vf_set_vlans(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;

  if (param_2 != (int *)0x0 && param_1 != 0) {
    iVar1 = *param_2;
    uVar2 = *(uint *)(param_1 + 0xc);
    *(int **)(param_1 + 0x7c) = param_2;
    *param_2 = iVar1 + 1;
    *(uint *)(param_1 + 0xc) = uVar2 | 4;
  }
  return;
}
