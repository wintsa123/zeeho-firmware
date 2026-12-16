// 功能：实现 rtnl_link_vxlan_set_udp_csum：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_00071ccc，根据条件分支处理。
// 名称：rtnl_link_vxlan_set_udp_csum
// 地址：0x3f9f4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_vxlan_set_udp_csum(int param_1,undefined1 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071ccc) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/vxlan.c",0x5d0,
            "rtnl_link_vxlan_set_udp_csum","Link is not a vxlan link. set type \"vxlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/vxlan.c",0x5d0,"rtnl_link_vxlan_set_udp_csum");
  }
  *(undefined1 *)(iVar1 + 0x46) = param_2;
  *(uint *)(iVar1 + 0x50) = *(uint *)(iVar1 + 0x50) | 0x20000;
  return 0;
}
