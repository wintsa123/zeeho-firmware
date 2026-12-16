// 功能：内部函数：中止执行流程或报告断言失败；调用 genl_family_alloc、genl_family_set_name、nlmsg_alloc、nl_socket_get_cb、nl_cb_clone，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011e94
// 地址：0x11e94
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00011e94(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = genl_family_alloc();
  if (iVar1 == 0) {
    return 0;
  }
  genl_family_set_name(iVar1,param_2);
  iVar2 = nlmsg_alloc();
  if (iVar2 != 0) {
    iVar3 = nl_socket_get_cb(param_1);
    if (iVar3 != 0) {
      iVar4 = nl_cb_clone();
      nl_cb_put(iVar3);
      if (iVar4 != 0) {
        iVar3 = genlmsg_put(iVar2,0,0,0x10,0,0,3,1);
        if (iVar3 == 0) {
          fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/genl/ctrl.c",0x10a,
                  "genl_ctrl_probe_by_name");
                    /* WARNING: Subroutine does not return */
          __assert_fail("0","lib/genl/ctrl.c",0x10a,"genl_ctrl_probe_by_name");
        }
        iVar3 = nla_put_string(iVar2,2,param_2);
        if (((((-1 < iVar3) && (iVar3 = nl_cb_set(iVar4,0,3,0x11e49,iVar1), -1 < iVar3)) &&
             (iVar3 = nl_send_auto_complete(param_1,iVar2), -1 < iVar3)) &&
            ((iVar3 = nl_recvmsgs(param_1,iVar4), -1 < iVar3 &&
             ((*(int *)(param_1 + 0x28) << 0x1a < 0 ||
              (iVar3 = nl_wait_for_ack(param_1), -1 < iVar3)))))) &&
           (iVar3 = genl_family_get_id(iVar1), iVar3 != 0)) {
          nlmsg_free(iVar2);
          nl_cb_put(iVar4);
          return iVar1;
        }
        nl_cb_put(iVar4);
      }
    }
    nlmsg_free(iVar2);
  }
  genl_family_put(iVar1);
  return 0;
}
