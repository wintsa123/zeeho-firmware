// 功能：实现 rtnl_basic_get_target：查询、读取或获取所需数据；调用 rtnl_tc_data，根据条件分支处理，返回处理结果。
// 名称：rtnl_basic_get_target
// 地址：0x2a204
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_basic_get_target(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)rtnl_tc_data();
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *puVar1;
  }
  return uVar2;
}
