// 功能：实现 rtnl_link_macvtap_get_mode：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_macvtap_get_mode
// 地址：0x39538
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_macvtap_get_mode(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x2c4) != 0x71994) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/macvlan.c",0x2c5,
            "rtnl_link_macvtap_get_mode","Link is not a macvtap link. set type \"macvtap\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/macvlan.c",0x2c5,"rtnl_link_macvtap_get_mode");
  }
  uVar1 = 0;
  if (((*(undefined4 **)(param_1 + 0x37c))[2] & 1) != 0) {
    uVar1 = **(undefined4 **)(param_1 + 0x37c);
  }
  return uVar1;
}
