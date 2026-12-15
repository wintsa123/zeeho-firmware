// 功能：实现 rtnl_cgroup_get_ematch：中止执行流程或报告断言失败；调用 rtnl_tc_data、fprintf、__assert_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。
// 名称：rtnl_cgroup_get_ematch
// 地址：0x2a4b8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_cgroup_get_ematch(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)rtnl_tc_data();
  if (puVar1 == (undefined4 *)0x0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/cls/cgroup.c",0xab,
            "rtnl_cgroup_get_ematch");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/cls/cgroup.c",0xab,"rtnl_cgroup_get_ematch");
  }
  return *puVar1;
}
