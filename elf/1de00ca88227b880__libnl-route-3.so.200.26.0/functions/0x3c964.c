// 功能：实现 rtnl_link_vlan_set_id：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_00071ba8，根据条件分支处理。
// 名称：rtnl_link_vlan_set_id
// 地址：0x3c964
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_vlan_set_id(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;

  puVar1 = *(undefined2 **)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071ba8) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/vlan.c",0x1ae,
            "rtnl_link_vlan_set_id","Link is not a vlan link. set type \"vlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/vlan.c",0x1ae,"rtnl_link_vlan_set_id");
  }
  *puVar1 = param_2;
  *(uint *)(puVar1 + 0x1e) = *(uint *)(puVar1 + 0x1e) | 1;
  return 0;
}
