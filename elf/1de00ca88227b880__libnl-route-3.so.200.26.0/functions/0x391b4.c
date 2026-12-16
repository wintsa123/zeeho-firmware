// 功能：实现 rtnl_link_macvlan_get_macaddr：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_00071960，根据条件分支处理。
// 名称：rtnl_link_macvlan_get_macaddr
// 地址：0x391b4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_macvlan_get_macaddr(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071960) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/macvlan.c",0x213,
            "rtnl_link_macvlan_get_macaddr",
            "Link is not a macvlan link. set type \"macvlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/macvlan.c",0x213,"rtnl_link_macvlan_get_macaddr");
  }
  if ((((piVar2[2] << 0x1f < 0) && (*piVar2 == 0x10)) && (piVar2[2] << 0x1d < 0)) &&
     (param_2 < (uint)piVar2[3])) {
    uVar1 = 0;
    *param_3 = *(undefined4 *)(piVar2[5] + param_2 * 4);
  }
  else {
    uVar1 = 0xfffffff9;
  }
  return uVar1;
}
