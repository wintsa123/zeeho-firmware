// 功能：实现 rtnl_link_geneve_set_remote：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、nl_addr_get_family、nl_addr_get_len、nl_addr_get_binary_addr，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_00071450，根据条件分支处理。
// 名称：rtnl_link_geneve_set_remote
// 地址：0x322fc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_geneve_set_remote(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071450) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/geneve.c",0x1b8,
            "rtnl_link_geneve_set_remote","Link is not a geneve link. set type \"geneve\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/geneve.c",0x1b8,"rtnl_link_geneve_set_remote");
  }
  iVar1 = nl_addr_get_family(param_2);
  if ((iVar1 == 2) && (iVar1 = nl_addr_get_len(param_2), iVar1 == 4)) {
    puVar2 = (undefined4 *)nl_addr_get_binary_addr(param_2);
    uVar4 = *puVar2;
    uVar3 = 0;
    *(uint *)(iVar7 + 0x28) = *(uint *)(iVar7 + 0x28) & 0xfffffffb | 2;
    *(undefined4 *)(iVar7 + 4) = uVar4;
  }
  else {
    iVar1 = nl_addr_get_family(param_2);
    if ((iVar1 == 10) && (iVar1 = nl_addr_get_len(param_2), iVar1 == 0x10)) {
      puVar2 = (undefined4 *)nl_addr_get_binary_addr(param_2);
      uVar6 = puVar2[1];
      uVar4 = puVar2[2];
      uVar5 = puVar2[3];
      uVar3 = 0;
      *(undefined4 *)(iVar7 + 8) = *puVar2;
      *(undefined4 *)(iVar7 + 0xc) = uVar6;
      *(undefined4 *)(iVar7 + 0x10) = uVar4;
      *(undefined4 *)(iVar7 + 0x14) = uVar5;
      *(uint *)(iVar7 + 0x28) = *(uint *)(iVar7 + 0x28) & 0xfffffffd | 4;
    }
    else {
      uVar3 = 0xfffffff9;
    }
  }
  return uVar3;
}
