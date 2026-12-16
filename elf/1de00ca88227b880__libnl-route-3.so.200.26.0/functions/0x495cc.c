// 功能：实现 rtnl_route_set_family：设置、写入或发送数据；按多分支选择处理路径，读写参数对象字段，使用常量 0xfffffff5，返回处理结果。
// 名称：rtnl_route_set_family
// 地址：0x495cc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_route_set_family(int param_1,undefined4 param_2)

{
  switch(param_2) {
  case 2:
  case 10:
  case 0xc:
  case 0x1c:
    *(char *)(param_1 + 0x28) = (char)param_2;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 1;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    return 0;
  default:
    return 0xfffffff5;
  }
}
