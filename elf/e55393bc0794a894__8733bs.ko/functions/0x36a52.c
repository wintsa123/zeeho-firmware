// 功能：实现 link_timer_hdl：处理相关业务逻辑；调用 rtw_sta_linking_test_force_fail、printk、report_join_res、issue_auth、mod_timer，使用字符串 "%s%sRTW: rtw_sta_linking_test_force_fail "，根据条件分支处理，读写参数对象字段。
// 名称：link_timer_hdl
// 地址：0x36a52
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void link_timer_hdl(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = rtw_sta_linking_test_force_fail();
  if ((iVar1 != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: rtw_sta_linking_test_force_fail\n",&_LC1,&_LC1);
  }
  if (*(char *)(param_1 + 0xf19) == '\0') {
    uVar2 = *(uint *)(param_1 + 0xa14);
    if ((uVar2 & 0x100) != 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: link_timer_hdl:no beacon while connecting\n",&_LC1,&_LC1);
      }
      *(undefined4 *)(param_1 + 0xa14) = 0;
      report_join_res(param_1,0xfffffffd,1);
      return;
    }
    if ((uVar2 & 0x200) != 0) {
      if (*(char *)(param_1 + 0x1dfe) == '\x04') {
        return;
      }
      uVar2 = *(int *)(param_1 + 0xa18) + 1;
      *(uint *)(param_1 + 0xa18) = uVar2;
      if (4 < uVar2) {
        *(undefined4 *)(param_1 + 0xa14) = 0;
        if (*(short *)(param_1 + 0xa2c) == 0) {
          report_join_res(param_1,0xffffffff,1);
          return;
        }
        report_join_res(param_1,0xffffffff);
        *(undefined2 *)(param_1 + 0xa2c) = 0;
        return;
      }
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: link_timer_hdl: auth timeout and try again\n",&_LC1,&_LC1);
      }
      *(undefined4 *)(param_1 + 0xa24) = 1;
      issue_auth(param_1,0);
      mod_timer(param_1 + 0xef4,jiffies + 0x1e);
      return;
    }
  }
  else {
    uVar2 = 0;
    if (*(int *)(param_1 + 0xa14) != 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s) join abort\n",&_LC1,&_LC1,"link_timer_hdl",
               *(undefined4 *)(param_1 + 0x463c));
      }
      *(undefined4 *)(param_1 + 0xa14) = 0;
      report_join_res(param_1,0xfffffffc,1);
      return;
    }
  }
  if ((uVar2 & 0x2000) != 0) {
    uVar2 = *(int *)(param_1 + 0xa1c) + 1;
    *(uint *)(param_1 + 0xa1c) = uVar2;
    if (uVar2 < 5) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: link_timer_hdl: assoc timeout and try again\n",&_LC1,&_LC1);
      }
      issue_assocreq(param_1);
      mod_timer(param_1 + 0xef4,jiffies + 0x1e);
    }
    else {
      *(undefined4 *)(param_1 + 0xa14) = 0;
      report_join_res(param_1,0xfffffffe,1);
    }
  }
  return;
}
