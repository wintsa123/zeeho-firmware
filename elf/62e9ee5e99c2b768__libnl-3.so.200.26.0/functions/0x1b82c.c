// 功能：实现 nlmsg_parse：解析输入并执行相应处理流程；调用 nlmsg_valid_hdr、nlmsg_attrdata、nlmsg_attrlen、nla_parse，根据条件分支处理，返回处理结果。
// 名称：nlmsg_parse
// 地址：0x1b82c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nlmsg_parse(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = nlmsg_valid_hdr();
  if (iVar1 == 0) {
    return 0xffffffeb;
  }
  uVar2 = nlmsg_attrdata(param_1,param_2);
  uVar3 = nlmsg_attrlen(param_1,param_2);
  uVar2 = nla_parse(param_3,param_4,uVar2,uVar3);
  return uVar2;
}
