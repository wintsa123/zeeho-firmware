// 功能：实现 rtnl_link_vf_set_rate：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_vf_set_rate
// 地址：0x3b540
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_vf_set_rate(int param_1,int *param_2)

{
  int iVar1;

  if (*param_2 == 1) {
    *(int *)(param_1 + 0x38) = param_2[1];
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 8;
    return;
  }
  if (*param_2 == 2) {
    iVar1 = param_2[3];
    *(int *)(param_1 + 0x30) = param_2[2];
    *(int *)(param_1 + 0x34) = iVar1;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x60;
    return;
  }
  return;
}
