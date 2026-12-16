// 功能：实现 rtnl_link_sit_set_pmtudisc：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_sit_set_pmtudisc
// 地址：0x3a784
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_sit_set_pmtudisc(int param_1,undefined1 param_2)

{
  int iVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x2c4) != 0x71a88)) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/sit.c",0x24e,
            "rtnl_link_sit_set_pmtudisc","Link is not a sit link. set type \"sit\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/sit.c",0x24e,"rtnl_link_sit_set_pmtudisc");
  }
  iVar1 = *(int *)(param_1 + 0x37c);
  *(undefined1 *)(iVar1 + 2) = param_2;
  *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) | 0x20;
  return 0;
}
