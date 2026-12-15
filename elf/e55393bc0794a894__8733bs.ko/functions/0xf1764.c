// 功能：实现 halrf_watchdog：处理相关业务逻辑；调用 phydm_rf_watchdog、halrf_dpk_track、halrf_powertracking_thermal，根据条件分支处理，读写参数对象字段。
// 名称：halrf_watchdog
// 地址：0xf1764
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_watchdog(int param_1)

{
  if (*(char *)(param_1 + 0x27b0) != '\0') {
    return;
  }
  if ((*(char *)(param_1 + 0x57bc) == '\0') && (*(char *)(param_1 + 0x27b1) == '\0')) {
    if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
      phydm_rf_watchdog();
    }
    halrf_dpk_track(param_1);
    if ((*(uint *)(param_1 + 0x50) & 0x1000000) != 0) {
      halrf_powertracking_thermal(param_1);
    }
  }
  return;
}
