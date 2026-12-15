// 功能：实现 rtnl_link_vxlan_get_label：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_00071ccc，根据条件分支处理。
// 名称：rtnl_link_vxlan_get_label
// 地址：0x400c0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_vxlan_get_label(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071ccc) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/vxlan.c",0x6c1,
            "rtnl_link_vxlan_get_label","Link is not a vxlan link. set type \"vxlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/vxlan.c",0x6c1,"rtnl_link_vxlan_get_label");
  }
  if (param_2 == (uint *)0x0) {
    uVar1 = 0xfffffff9;
  }
  else if (*(int *)(*(int *)(param_1 + 0x37c) + 0x50) << 8 < 0) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x37c) + 0x4c);
    uVar1 = 0;
    *param_2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18;
  }
  else {
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}
