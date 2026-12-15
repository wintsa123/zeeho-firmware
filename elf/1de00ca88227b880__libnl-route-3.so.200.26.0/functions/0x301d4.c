// 功能：实现 rtnl_link_bridge_set_port_state：中止执行流程或报告断言失败；调用 rtnl_link_af_data、rtnl_link_is_bridge、fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_000712f4，根据条件分支处理。
// 名称：rtnl_link_bridge_set_port_state
// 地址：0x301d4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_bridge_set_port_state(undefined4 param_1,uint param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;

  puVar1 = (undefined1 *)rtnl_link_af_data(param_1,&DAT_000712f4);
  iVar2 = rtnl_link_is_bridge(param_1);
  if (iVar2 == 0) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/bridge.c",0x236,
            "rtnl_link_bridge_set_port_state",
            "A function was expecting a link object of type bridge.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/bridge.c",0x236,"rtnl_link_bridge_set_port_state");
  }
  if (param_2 < 5) {
    *puVar1 = (char)param_2;
    uVar3 = 0;
    *(uint *)(puVar1 + 0x14) = *(uint *)(puVar1 + 0x14) | 1;
  }
  else {
    uVar3 = 0xfffffff9;
  }
  return uVar3;
}
