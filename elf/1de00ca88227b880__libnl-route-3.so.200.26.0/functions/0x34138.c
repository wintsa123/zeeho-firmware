// 功能：实现 rtnl_link_ip6_tnl_set_remote：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_ip6_tnl_set_remote
// 地址：0x34138
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_ip6_tnl_set_remote(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar2 = *(int *)(param_1 + 0x37c);
  if (*(int *)(param_1 + 0x2c4) != 0x71614) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/ip6tnl.c",0x1ce,
            "rtnl_link_ip6_tnl_set_remote","Link is not a ip6_tnl link. set type \"ip6tnl\" first.")
    ;
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/ip6tnl.c",0x1ce,"rtnl_link_ip6_tnl_set_remote");
  }
  uVar4 = param_2[1];
  uVar3 = param_2[2];
  uVar1 = param_2[3];
  *(undefined4 *)(iVar2 + 0x20) = *param_2;
  *(undefined4 *)(iVar2 + 0x24) = uVar4;
  *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) | 4;
  *(undefined4 *)(iVar2 + 0x28) = uVar3;
  *(undefined4 *)(iVar2 + 0x2c) = uVar1;
  return 0;
}
