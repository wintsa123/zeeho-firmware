// 功能：实现 rtnl_link_ipgre_set_pmtudisc：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_000716e0，根据条件分支处理。
// 名称：rtnl_link_ipgre_set_pmtudisc
// 地址：0x359a4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_ipgre_set_pmtudisc(int param_1,undefined1 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_000716e0 &&
      *(undefined **)(param_1 + 0x2c4) != &DAT_00071714) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/ipgre.c",0x31e,
            "rtnl_link_ipgre_set_pmtudisc",
            "Link is not a ipgre link. set type \"gre/gretap\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/ipgre.c",0x31e,"rtnl_link_ipgre_set_pmtudisc");
  }
  *(undefined1 *)(iVar1 + 2) = param_2;
  *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 0x200;
  return 0;
}
