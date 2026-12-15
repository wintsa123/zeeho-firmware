// 功能：实现 rtnl_link_vrf_set_tableid：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_vrf_set_tableid
// 地址：0x3d354
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_vrf_set_tableid(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x37c);
  if (*(int *)(param_1 + 0x2c4) != 0x71be8) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/vrf.c",0xf2,
            "rtnl_link_vrf_set_tableid","Link is not a VRF link. set type \"vrf\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/vrf.c",0xf2,"rtnl_link_vrf_set_tableid");
  }
  *puVar1 = param_2;
  puVar1[1] = puVar1[1] | 1;
  return 0;
}
