// 功能：实现 rtnl_u32_get_classid：查询、读取或获取所需数据；调用 FUN_0004bf70，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_u32_get_classid
// 地址：0x2c43c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_u32_get_classid(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = FUN_0004bf70();
  if ((iVar1 == 0) || (-1 < *(int *)(iVar1 + 0x34) << 0x1d)) {
    return 0xfffffff9;
  }
  *param_2 = *(undefined4 *)(iVar1 + 8);
  return 0;
}
