// 功能：实现 rtnl_link_inet6_get_flags：查询、读取或获取所需数据；调用 rtnl_link_af_data，操作全局量 DAT_00071548，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_inet6_get_flags
// 地址：0x337a4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_inet6_get_flags(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)rtnl_link_af_data(param_1,&DAT_00071548);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xfffffff3;
  }
  else {
    uVar2 = 0;
    *param_2 = *puVar1;
  }
  return uVar2;
}
