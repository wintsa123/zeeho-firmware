// 功能：实现 p2p_ps_wk_hdl：处理相关业务逻辑；调用 _rtw_down_sema、rtw_ps_deny_get、_rtw_up_sema、rtw_mi_check_fwstate、printk，使用字符串 "%s%sRTW: %s(): Enter CTW, change SmartPS "，根据条件分支处理，读写参数对象字段。
// 名称：p2p_ps_wk_hdl
// 地址：0x5d73a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void p2p_ps_wk_hdl(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte local_11;

  local_11 = (byte)param_2;
  iVar3 = *(int *)(param_1 + 0x14);
  if (param_2 == 1) {
    _rtw_down_sema(iVar3 + 0xb74);
    uVar1 = rtw_ps_deny_get(param_1);
    _rtw_up_sema(*(int *)(param_1 + 0x14) + 0xb74);
    if (((uVar1 & 3) == 0) && (iVar2 = rtw_mi_check_fwstate(param_1,0x880), iVar2 == 0)) {
      if (*(int *)(param_1 + 0x450c) != 0) {
        *(uint *)(param_1 + 0x4510) = (uint)local_11;
        if ((*(char *)(param_1 + 0x4515) != '\0') && (*(char *)(iVar3 + 0xb92) != '\0')) {
          *(undefined1 *)(iVar3 + 0xb92) = 0;
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s(): Enter CTW, change SmartPS\n",&_LC0,&_LC0,"p2p_ps_wk_hdl");
          }
          if (*(char *)(iVar3 + 0xb91) != '\0') {
            rtw_exec_lps(param_1);
          }
        }
        rtw_hal_set_hwreg(param_1,0x2a,&local_11);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x450c) = 0;
      if (4 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s) Block P2P PS under site survey or LINKING\n",&_LC0,&_LC0,
               "p2p_ps_wk_hdl",*(undefined4 *)(param_1 + 0x46a4));
      }
    }
  }
  else if (param_2 < 2) {
    *(undefined4 *)(param_1 + 0x4510) = 0;
    rtw_hal_set_hwreg(param_1,0x2a,&local_11);
    if ((*(char *)(param_1 + 0x4516) == '\x01') && (*(char *)(iVar3 + 0xb92) == '\0')) {
      *(undefined1 *)(iVar3 + 0xb92) = 2;
      if (*(char *)(iVar3 + 0xb91) != '\0') {
        rtw_exec_lps(param_1);
      }
    }
    *(undefined1 *)(param_1 + 0x4514) = 0;
    *(undefined1 *)(param_1 + 0x4515) = 0;
    *(undefined1 *)(param_1 + 0x4516) = 0;
    *(undefined1 *)(param_1 + 0x4517) = 0;
    *(undefined4 *)(param_1 + 0x450c) = 0;
  }
  else if (((param_2 - 2 & 0xff) < 3) && (*(int *)(param_1 + 0x450c) != 0)) {
    *(uint *)(param_1 + 0x4510) = param_2;
    rtw_hal_set_hwreg(param_1,0x2a,&local_11);
  }
  return;
}
