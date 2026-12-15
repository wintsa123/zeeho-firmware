// 功能：实现 nlmsg_find_attr：查询、读取或获取所需数据；调用 nlmsg_attrdata、nlmsg_attrlen、nla_ok、nla_type、nla_next，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：nlmsg_find_attr
// 地址：0x1b874
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nlmsg_find_attr(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_94 [128];

  uVar2 = nlmsg_attrdata();
  uVar3 = nlmsg_attrlen(param_1,param_2);
  while( true ) {
    iVar1 = nla_ok(uVar2,uVar3);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = nla_type(uVar2);
    if (iVar1 == param_3) break;
    uVar2 = nla_next(uVar2,auStack_94 + 0x80);
  }
  return uVar2;
}
