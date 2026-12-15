// 功能：实现 rtnl_netem_get_jitter：中止执行流程或报告断言失败；调用 rtnl_tc_data、fprintf、__assert_fail、nl_ticks2us，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。
// 名称：rtnl_netem_get_jitter
// 地址：0x46c60
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_netem_get_jitter(void)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = rtnl_tc_data();
  if (iVar2 == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/netem.c",0x319,
            "rtnl_netem_get_jitter");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/netem.c",0x319,"rtnl_netem_get_jitter");
  }
  if (*(int *)(iVar2 + 0x18) << 0x1a < 0) {
    uVar1 = nl_ticks2us(*(undefined4 *)(iVar2 + 0x14));
    return uVar1;
  }
  return 0xfffffff3;
}
