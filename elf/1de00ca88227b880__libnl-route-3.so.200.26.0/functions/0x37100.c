// 功能：实现 rtnl_link_ipvti_set_remote：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_ipvti_set_remote
// 地址：0x37100
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_ipvti_set_remote(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x37c);
  if (*(int *)(param_1 + 0x2c4) != 0x71870) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/ipvti.c",0x1c9,
            "rtnl_link_ipvti_set_remote","Link is not a ipvti link. set type \vti\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/ipvti.c",0x1c9,"rtnl_link_ipvti_set_remote");
  }
  *(undefined4 *)(iVar1 + 0x10) = param_2;
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 0x10;
  return 0;
}
