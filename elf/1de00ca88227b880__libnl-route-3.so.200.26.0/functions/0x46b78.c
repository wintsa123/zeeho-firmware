// 功能：实现 rtnl_netem_get_delay：中止执行流程或报告断言失败；调用 rtnl_tc_data、fprintf、__assert_fail、nl_ticks2us，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。
// 名称：rtnl_netem_get_delay
// 地址：0x46b78
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_netem_get_delay(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)rtnl_tc_data();
  if (puVar2 == (undefined4 *)0x0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/netem.c",0x2f6,
            "rtnl_netem_get_delay");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/netem.c",0x2f6,"rtnl_netem_get_delay");
  }
  if ((int)(puVar2[6] << 0x1f) < 0) {
    uVar1 = nl_ticks2us(*puVar2);
    return uVar1;
  }
  return 0xfffffff3;
}
