// 功能：实现 nla_nest_end：中止执行流程或报告断言失败；调用 nlmsg_tail、nla_nest_cancel、nlmsg_reserve、fprintf、__assert_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。
// 名称：nla_nest_end
// 地址：0x17d7c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nla_nest_end(int param_1,ushort *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  iVar1 = nlmsg_tail(*(undefined4 *)(param_1 + 0x2c));
  uVar2 = iVar1 - (int)param_2;
  if (0xffff < uVar2) {
    nla_nest_cancel(param_1,param_2);
    return 0xffffffde;
  }
  if (uVar2 == 4) {
    nla_nest_cancel(param_1,param_2);
    return 0;
  }
  piVar4 = *(int **)(param_1 + 0x2c);
  *param_2 = (ushort)uVar2;
  iVar1 = (*piVar4 + 3U & 0xfffffffc) - *piVar4;
  if (iVar1 != 0) {
    iVar3 = nlmsg_reserve(param_1,iVar1);
    if (iVar3 == 0) {
      fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/attr.c",0x3b1,"_nest_end");
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","lib/attr.c",0x3b1,"_nest_end");
    }
    if (nl_debug < 2) {
      return 0;
    }
    piVar4 = __errno_location();
    iVar3 = *piVar4;
    fprintf(stderr,"DBG<2>%20s:%-4u %s: msg %p: attr <%p> %d: added %zu bytes of padding\n",
            "lib/attr.c",0x3b3,"_nest_end",param_1,param_2,(uint)param_2[1],iVar1);
    *piVar4 = iVar3;
  }
  if (1 < nl_debug) {
    piVar4 = __errno_location();
    iVar1 = *piVar4;
    fprintf(stderr,"DBG<2>%20s:%-4u %s: msg %p: attr <%p> %d: closing nesting, len=%u\n",
            "lib/attr.c",0x3b7,"_nest_end",param_1,param_2,(uint)param_2[1],(uint)*param_2);
    *piVar4 = iVar1;
  }
  return 0;
}
