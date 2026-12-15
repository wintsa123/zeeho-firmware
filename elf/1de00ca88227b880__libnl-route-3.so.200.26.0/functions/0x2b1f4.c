// 功能：实现 rtnl_ematch_fill_attr：处理相关业务逻辑；调用 FUN_0002a514、nla_nest_start、nla_put、FUN_0002a644、nla_nest_end，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_ematch_fill_attr
// 地址：0x2b1f4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_ematch_fill_attr(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;

  local_1e = *param_3;
  local_20 = 0;
  local_1c = 0;
  iVar1 = FUN_0002a514(param_3 + 2,&local_1c);
  if (-1 < iVar1) {
    iVar1 = nla_nest_start(param_1,param_2);
    if (iVar1 != 0) {
      local_20 = (undefined2)local_1c;
      iVar2 = nla_put(param_1,1,4,&local_20);
      if (((-1 < iVar2) && (iVar2 = nla_nest_start(param_1,2), iVar2 != 0)) &&
         (iVar3 = FUN_0002a644(param_1,param_3 + 2), -1 < iVar3)) {
        nla_nest_end(param_1,iVar2);
        nla_nest_end(param_1,iVar1);
        return 0;
      }
    }
    iVar1 = -5;
  }
  return iVar1;
}
