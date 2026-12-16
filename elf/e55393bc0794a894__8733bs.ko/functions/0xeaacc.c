// 功能：实现 phydm_rssi_monitor_check：检查条件或比较数据并返回判断结果；调用 printk、phydm_calculate_rssi_min_max，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_rssi_monitor_check
// 地址：0xeaacc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_rssi_monitor_check(int param_1)

{
  if ((*(uint *)(param_1 + 0x18) & 0x10) == 0) {
    return;
  }
  if ((*(uint *)(param_1 + 0x8c) & 1) == 0) {
    if (((*(uint *)(param_1 + 0x28) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC3,&_LC3,"phydm_rssi_monitor_check");
    }
    phydm_calculate_rssi_min_max(param_1);
    if (((*(uint *)(param_1 + 0x28) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] RSSI {max, min} = {%d, %d}\n",&_LC3,&_LC3,
             *(undefined1 *)(param_1 + 0x1194),*(undefined1 *)(param_1 + 0x1191));
    }
  }
  return;
}
