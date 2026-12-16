// 功能：实现 rtnl_neigh_get_by_vlan：查询、读取或获取所需数据；调用 nl_addr_cmp、nl_object_get，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtnl_neigh_get_by_vlan
// 地址：0x4101c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_neigh_get_by_vlan(int *param_1,int param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)*param_1;
  while( true ) {
    if (param_1 == piVar1) {
      return 0;
    }
    if ((((piVar1[8] == param_2) && (*(ushort *)(piVar1 + 0x14) == param_4)) && (piVar1[10] != 0))
       && (iVar2 = nl_addr_cmp(piVar1[10],param_3), iVar2 == 0)) break;
    piVar1 = (int *)*piVar1;
  }
  nl_object_get(piVar1 + -3);
  return (int)(piVar1 + -3);
}
