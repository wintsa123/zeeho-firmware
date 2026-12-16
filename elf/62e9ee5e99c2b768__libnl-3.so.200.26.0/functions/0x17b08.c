// 功能：实现 nla_nest_start：初始化、分配或创建对象并建立所需关联；调用 nlmsg_tail、nla_put、__errno_location、fprintf，使用字符串 "DBG<2>%20s:%-4u %s: msg %p: attr <%p> %d: sta…"，根据条件分支处理，读写参数对象字段。
// 名称：nla_nest_start
// 地址：0x17b08
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void * nla_nest_start(void *param_1,uint param_2)

{
  void *param6;
  int iVar1;
  int *piVar2;

  param6 = (void *)nlmsg_tail(*(undefined4 *)((int)param_1 + 0x2c));
  iVar1 = nla_put(param_1,param_2 | 0x8000,0);
  if (iVar1 < 0) {
    param6 = (void *)0x0;
  }
  else if (1 < nl_debug) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    fprintf(stderr,"DBG<2>%20s:%-4u %s: msg %p: attr <%p> %d: starting nesting\n","lib/attr.c",0x38e
            ,"nla_nest_start",param_1,param6,(uint)*(ushort *)((int)param6 + 2));
    *piVar2 = iVar1;
  }
  return param6;
}
