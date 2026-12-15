// 功能：实现 rtnl_link_bridge_pvid：中止执行流程或报告断言失败；调用 rtnl_link_is_bridge、fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_bridge_pvid
// 地址：0x30ac0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_link_bridge_pvid(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = rtnl_link_is_bridge();
  if (iVar1 == 0) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/bridge.c",0x399,
            "rtnl_link_bridge_pvid","A function was expecting a link object of type bridge.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/bridge.c",0x399,"rtnl_link_bridge_pvid");
  }
  if (*(int *)(*(int *)(param_1 + 0x2e4) + 0x14) << 0x1b < 0) {
    uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x2e4) + 0x18);
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
