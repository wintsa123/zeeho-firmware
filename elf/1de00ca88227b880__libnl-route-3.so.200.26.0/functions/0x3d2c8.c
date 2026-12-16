// 功能：实现 rtnl_link_vrf_get_tableid：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_vrf_get_tableid
// 地址：0x3d2c8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_vrf_get_tableid(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x2c4) != 0x71be8) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/vrf.c",0xdb,
            "rtnl_link_vrf_get_tableid","Link is not a VRF link. set type \"vrf\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/vrf.c",0xdb,"rtnl_link_vrf_get_tableid");
  }
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0xfffffff9;
  }
  else if ((int)((*(undefined4 **)(param_1 + 0x37c))[1] << 0x1f) < 0) {
    uVar1 = 0;
    *param_2 = **(undefined4 **)(param_1 + 0x37c);
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}
