// 功能：实现 halrf_watchdog：处理相关业务逻辑；调用 phydm_rf_watchdog，根据条件分支处理，读写参数对象字段。
// 名称：halrf_watchdog
// 地址：0xeb838
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_watchdog(int param_1)

{
  if ((((*(char *)(param_1 + 0x700) == '\0') && (*(char *)(param_1 + 0x36fc) == '\0')) &&
      (*(char *)(param_1 + 0x701) == '\0')) && ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0)) {
    phydm_rf_watchdog();
  }
  return;
}
