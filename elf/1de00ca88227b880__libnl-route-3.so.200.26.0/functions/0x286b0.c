// 功能：实现 rtnl_addr_get：查询、读取或获取所需数据；调用 nl_addr_cmp、nl_object_get，操作全局量 PTR_s_route_addr_00070a9c，根据条件分支处理，包含循环遍历。
// 名称：rtnl_addr_get
// 地址：0x286b0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_addr_get(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;

  if ((undefined **)param_1[8] == &PTR_s_route_addr_00070a9c) {
    for (piVar2 = (int *)*param_1; param_1 != piVar2; piVar2 = (int *)*piVar2) {
      if ((((param_2 == 0) || (piVar2[9] == param_2)) && ((piVar2[5] & 0x100U) != 0)) &&
         (iVar1 = nl_addr_cmp(piVar2[0xb],param_3), iVar1 == 0)) {
        nl_object_get(piVar2 + -3);
        return (int)(piVar2 + -3);
      }
    }
  }
  return 0;
}
