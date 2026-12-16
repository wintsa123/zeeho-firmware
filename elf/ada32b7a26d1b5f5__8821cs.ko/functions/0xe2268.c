// 功能：实现 phydm_nhm_racing_release：清理、释放相关资源或注销对象；调用 printk、phydm_pause_func，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_nhm_racing_release
// 地址：0xe2268
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_nhm_racing_release(int param_1)

{
  undefined4 local_c;

  local_c = 0;
  if (((((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC1,&_LC1,"phydm_nhm_racing_release"),
      (*(uint *)(param_1 + 0x28) & 0x8000) != 0)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] lv:(%d)->(0)\n",&_LC1,&_LC1,*(undefined1 *)(param_1 + 0x3f44));
  }
  *(undefined1 *)(param_1 + 0x3f45) = 0;
  *(undefined1 *)(param_1 + 0x3f44) = 0;
  if (1 < *(uint *)(param_1 + 0x3f04)) {
    phydm_pause_func(param_1,0,3,1,1,&local_c);
  }
  *(undefined4 *)(param_1 + 0x3f04) = 0;
  return;
}
