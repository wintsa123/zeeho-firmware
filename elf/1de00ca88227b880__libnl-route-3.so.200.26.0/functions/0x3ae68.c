// 功能：实现 rtnl_link_sit_get_ip6rd_relay_prefixlen：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_sit_get_ip6rd_relay_prefixlen
// 地址：0x3ae68
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_sit_get_ip6rd_relay_prefixlen(int param_1,undefined2 *param_2)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x2c4) != 0x71a88)) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/sit.c",0x325,
            "rtnl_link_sit_get_ip6rd_relay_prefixlen",
            "Link is not a sit link. set type \"sit\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/sit.c",0x325,"rtnl_link_sit_get_ip6rd_relay_prefixlen");
  }
  if (*(int *)(*(int *)(param_1 + 0x37c) + 0x2c) << 0x16 < 0) {
    uVar1 = 0;
    if (param_2 != (undefined2 *)0x0) {
      uVar1 = 0;
      *param_2 = *(undefined2 *)(*(int *)(param_1 + 0x37c) + 0x2a);
    }
  }
  else {
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}
