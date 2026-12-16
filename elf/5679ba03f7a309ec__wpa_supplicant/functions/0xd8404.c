// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_nest_start、nla_put、nla_nest_end，根据条件分支处理，返回处理结果。
// 名称：FUN_000d8404
// 地址：0xd8404
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d8404(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  iVar1 = nla_nest_start(param_1,2);
  if ((iVar1 == 0) ||
     (local_20 = param_3, uStack_1c = param_4, iVar2 = nla_put(param_1,1,8,&local_20), iVar2 < 0)) {
    return 0xffffffff;
  }
  nla_nest_end(param_1,iVar1);
  return 0;
}
