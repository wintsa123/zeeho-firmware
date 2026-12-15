// 功能：实现 nlmsg_alloc_simple：初始化、分配或创建对象并建立所需关联；调用 nlmsg_inherit、__errno_location、fprintf，使用字符串 "DBG<2>%20s:%-4u %s: msg %p: Allocated new sim…"，根据条件分支处理，返回处理结果。
// 名称：nlmsg_alloc_simple
// 地址：0x1b908
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void * nlmsg_alloc_simple(void)

{
  void *param5;
  int *piVar1;
  int iVar2;

  param5 = (void *)nlmsg_inherit();
  if ((param5 == (void *)0x0) || (nl_debug < 2)) {
    return param5;
  }
  piVar1 = __errno_location();
  iVar2 = *piVar1;
  fprintf(stderr,"DBG<2>%20s:%-4u %s: msg %p: Allocated new simple message\n","lib/msg.c",0x168,
          "nlmsg_alloc_simple",param5);
  *piVar1 = iVar2;
  return param5;
}
