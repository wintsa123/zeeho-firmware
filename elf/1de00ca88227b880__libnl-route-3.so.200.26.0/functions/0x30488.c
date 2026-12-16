// 功能：实现 rtnl_link_bridge_get_cost：中止执行流程或报告断言失败；调用 rtnl_link_af_data、rtnl_link_is_bridge、fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_000712f4，根据条件分支处理。
// 名称：rtnl_link_bridge_get_cost
// 地址：0x30488
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_bridge_get_cost(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = rtnl_link_af_data(param_1,&DAT_000712f4);
  iVar2 = rtnl_link_is_bridge(param_1);
  if (iVar2 == 0) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/bridge.c",0x2a0,
            "rtnl_link_bridge_get_cost","A function was expecting a link object of type bridge.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/bridge.c",0x2a0,"rtnl_link_bridge_get_cost");
  }
  if (param_2 == (undefined4 *)0x0) {
    uVar3 = 0xfffffff9;
  }
  else {
    uVar3 = 0;
    *param_2 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar3;
}
