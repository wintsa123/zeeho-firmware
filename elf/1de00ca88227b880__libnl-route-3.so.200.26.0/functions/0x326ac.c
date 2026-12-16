// 功能：实现 rtnl_link_geneve_set_port：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_00071450，根据条件分支处理。
// 名称：rtnl_link_geneve_set_port
// 地址：0x326ac
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_geneve_set_port(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071450) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/geneve.c",0x23c,
            "rtnl_link_geneve_set_port","Link is not a geneve link. set type \"geneve\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/geneve.c",0x23c,"rtnl_link_geneve_set_port");
  }
  *(ushort *)(iVar1 + 0x20) = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
  *(uint *)(iVar1 + 0x28) = *(uint *)(iVar1 + 0x28) | 0x40;
  return 0;
}
