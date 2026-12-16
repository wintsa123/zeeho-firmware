// 功能：实现 rtnl_route_foreach_nexthop：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000。
// 名称：rtnl_route_foreach_nexthop
// 地址：0x499bc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_route_foreach_nexthop(int param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;

  if ((*(uint *)(param_1 + 0x20) & 0x8000) != 0) {
    for (piVar1 = *(int **)(param_1 + 0x9c); (int *)(param_1 + 0x9c) != piVar1;
        piVar1 = (int *)*piVar1) {
      (*param_2)(piVar1 + -4,param_3);
    }
  }
  return;
}
