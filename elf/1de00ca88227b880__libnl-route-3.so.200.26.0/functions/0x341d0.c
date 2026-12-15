// 功能：实现 rtnl_link_ip6_tnl_get_remote：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_ip6_tnl_get_remote
// 地址：0x341d0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_ip6_tnl_get_remote(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar2 = *(int *)(param_1 + 0x37c);
  if (*(int *)(param_1 + 0x2c4) != 0x71614) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/ip6tnl.c",0x1e0,
            "rtnl_link_ip6_tnl_get_remote","Link is not a ip6_tnl link. set type \"ip6tnl\" first.")
    ;
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/ip6tnl.c",0x1e0,"rtnl_link_ip6_tnl_get_remote");
  }
  uVar4 = *(undefined4 *)(iVar2 + 0x24);
  uVar1 = *(undefined4 *)(iVar2 + 0x28);
  uVar3 = *(undefined4 *)(iVar2 + 0x2c);
  *param_2 = *(undefined4 *)(iVar2 + 0x20);
  param_2[1] = uVar4;
  param_2[2] = uVar1;
  param_2[3] = uVar3;
  return 0;
}
