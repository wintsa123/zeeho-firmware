// 功能：实现 rtnl_qdisc_tbf_get_peakrate_cell：中止执行流程或报告断言失败；调用 rtnl_tc_data、fprintf、__assert_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。
// 名称：rtnl_qdisc_tbf_get_peakrate_cell
// 地址：0x48318
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_qdisc_tbf_get_peakrate_cell(void)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/tbf.c",0x1ac,
            "rtnl_qdisc_tbf_get_peakrate_cell");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/tbf.c",0x1ac,"rtnl_qdisc_tbf_get_peakrate_cell");
  }
  if (*(int *)(iVar1 + 0x38) << 0x1b < 0) {
    iVar1 = 1 << *(sbyte *)(iVar1 + 0x2e);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
