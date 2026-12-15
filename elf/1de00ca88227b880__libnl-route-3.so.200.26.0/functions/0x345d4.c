// 功能：实现 rtnl_link_ip6_tnl_get_flowinfo：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_ip6_tnl_get_flowinfo
// 地址：0x345d4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_ip6_tnl_get_flowinfo(int param_1)

{
  if (*(int *)(param_1 + 0x2c4) != 0x71614) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/ip6tnl.c",0x26a,
            "rtnl_link_ip6_tnl_get_flowinfo",
            "Link is not a ip6_tnl link. set type \"ip6tnl\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/ip6tnl.c",0x26a,"rtnl_link_ip6_tnl_get_flowinfo");
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x37c) + 0xc);
}
