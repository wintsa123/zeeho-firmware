// 功能：实现 rtnl_link_geneve_get_tos：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_00071450，根据条件分支处理。
// 名称：rtnl_link_geneve_get_tos
// 地址：0x32628
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_link_geneve_get_tos(int param_1)

{
  uint uVar1;

  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071450) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/geneve.c",0x228,
            "rtnl_link_geneve_get_tos","Link is not a geneve link. set type \"geneve\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/geneve.c",0x228,"rtnl_link_geneve_get_tos");
  }
  if (*(int *)(*(int *)(param_1 + 0x37c) + 0x28) << 0x1b < 0) {
    uVar1 = (uint)*(byte *)(*(int *)(param_1 + 0x37c) + 0x19);
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}
