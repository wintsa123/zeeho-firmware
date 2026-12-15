// 功能：实现 rtw_add_network：设置、写入或发送数据；调用 rtw_bss_ex_del_p2p_attr、hal_chk_wl_func、rtw_bss_ex_del_wfd_ie、rtw_update_scanned_network、is_same_network，根据条件分支处理，读写参数对象字段。
// 名称：rtw_add_network
// 地址：0x275a8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_add_network(int param_1,undefined4 param_2)

{
  int iVar1;

  if (*(char *)(param_1 + 0x2e82) == '\0') {
    rtw_bss_ex_del_p2p_attr(param_2,0xe);
  }
  iVar1 = hal_chk_wl_func(param_1,2);
  if (iVar1 == 0) {
    rtw_bss_ex_del_wfd_ie(param_2);
  }
  iVar1 = rtw_update_scanned_network(param_1,param_2);
  if ((iVar1 != 0) && ((*(uint *)(param_1 + 0x18) & 1) != 0)) {
    iVar1 = is_same_network(param_1 + 0x105,param_2,0);
    if (iVar1 != 0) {
      update_network(param_1 + 0x105,param_2,param_1,1);
      rtw_update_protection(param_1,param_1 + 0x19d,*(undefined4 *)(param_1 + 0x18d));
    }
  }
  return;
}
