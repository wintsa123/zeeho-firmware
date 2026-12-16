// 功能：实现 nla_parse：解析输入并执行相应处理流程；调用 memset、nla_ok、nla_type、FUN_00017328、__errno_location，使用字符串 "DBG<1>%20s:%-4u %s: Attribute of type %#x fou…"，根据条件分支处理，包含循环遍历。
// 名称：nla_parse
// 地址：0x1743c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nla_parse(void *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  uint param5;
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_2c [2];

  memset(param_1,0,(param_2 + 1) * 4);
  local_2c[0] = param_4;
  while (iVar2 = nla_ok(param_3,local_2c[0]), iVar1 = local_2c[0], iVar2 != 0) {
    param5 = nla_type(param_3);
    if ((int)param5 <= param_2) {
      if ((param_5 != 0) && (iVar1 = FUN_00017328(param_3,param_2,param_5), iVar1 < 0)) {
        return iVar1;
      }
      if ((*(int *)((int)param_1 + param5 * 4) != 0) && (0 < nl_debug)) {
        piVar3 = __errno_location();
        iVar1 = *piVar3;
        fprintf(stderr,
                "DBG<1>%20s:%-4u %s: Attribute of type %#x found multiple times in message, previous attribute is being ignored.\n"
                ,"lib/attr.c",0x108,"nla_parse",param5);
        *piVar3 = iVar1;
      }
      *(undefined4 *)((int)param_1 + param5 * 4) = param_3;
    }
    param_3 = nla_next(param_3,local_2c);
  }
  if ((local_2c[0] < 1) || (nl_debug < 1)) {
    return 0;
  }
  piVar3 = __errno_location();
  iVar2 = *piVar3;
  fprintf(stderr,"DBG<1>%20s:%-4u %s: netlink: %d bytes leftover after parsing attributes.\n",
          "lib/attr.c",0x10f,"nla_parse",iVar1);
  *piVar3 = iVar2;
  return 0;
}
