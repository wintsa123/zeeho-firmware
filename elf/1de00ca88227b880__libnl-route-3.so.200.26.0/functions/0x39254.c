// 功能：实现 rtnl_link_macvlan_add_macaddr：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、nl_addr_get_family、realloc、nl_addr_clone，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_00071960，根据条件分支处理。
// 名称：rtnl_link_macvlan_add_macaddr
// 地址：0x39254
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_macvlan_add_macaddr(int param_1,undefined4 param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;

  piVar5 = *(int **)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071960) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/macvlan.c",0x232,
            "rtnl_link_macvlan_add_macaddr",
            "Link is not a macvlan link. set type \"macvlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/macvlan.c",0x232,"rtnl_link_macvlan_add_macaddr");
  }
  iVar1 = nl_addr_get_family(param_2);
  if ((((iVar1 == 0x1a) && (piVar5[2] << 0x1f < 0)) && (*piVar5 == 0x10)) &&
     ((piVar5[2] << 0x1d < 0 && (piVar5[3] != -1)))) {
    pvVar2 = realloc((void *)piVar5[5],(piVar5[3] + 1) * 4);
    if (pvVar2 == (void *)0x0) {
      uVar3 = 0xfffffffb;
    }
    else {
      piVar5[5] = (int)pvVar2;
      iVar6 = piVar5[3];
      uVar3 = nl_addr_clone(param_2);
      uVar4 = piVar5[2];
      iVar1 = piVar5[3];
      *(undefined4 *)((int)pvVar2 + iVar6 * 4) = uVar3;
      uVar3 = 0;
      piVar5[2] = uVar4 | 4;
      piVar5[3] = iVar1 + 1;
    }
  }
  else {
    uVar3 = 0xfffffff9;
  }
  return uVar3;
}
