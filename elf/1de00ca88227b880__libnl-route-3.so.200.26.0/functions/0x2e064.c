// 功能：实现 rtnl_link_change：中止执行流程或报告断言失败；调用 rtnl_link_build_change_request、fprintf、__assert_fail、nl_send_auto_complete、nl_wait_for_ack，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，包含循环遍历。
// 名称：rtnl_link_change
// 地址：0x2e064
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_link_change(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int local_1c [2];

  iVar1 = rtnl_link_build_change_request(param_2,param_3,param_4,local_1c);
  if (-1 < iVar1) {
    if (*(int *)(*(int *)(local_1c[0] + 0x2c) + 8) != 0) {
      fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/link.c",0x717,"rtnl_link_change");
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","lib/route/link.c",0x717,"rtnl_link_change");
    }
    while (iVar1 = nl_send_auto_complete(param_1), -1 < iVar1) {
      if ((*(uint *)(param_1 + 0x28) & 0x20) != 0) {
        iVar1 = 0;
        break;
      }
      iVar1 = nl_wait_for_ack(param_1);
      if ((iVar1 != -10) || (iVar2 = *(int *)(local_1c[0] + 0x2c), *(short *)(iVar2 + 4) != 0x10))
      break;
      *(undefined2 *)(iVar2 + 4) = 0x13;
      *(undefined4 *)(iVar2 + 8) = 0;
    }
    nlmsg_free(local_1c[0]);
  }
  return iVar1;
}
