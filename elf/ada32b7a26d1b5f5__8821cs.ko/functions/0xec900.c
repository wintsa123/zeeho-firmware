// 功能：实现 halrf_rf_k_connect_trigger：初始化、分配或创建对象并建立所需关联；调用 halrf_txgapk_trigger、halrf_segment_iqk_trigger、halrf_tssi_trigger、halrf_dpk_trigger，根据条件分支处理，读写参数对象字段。
// 名称：halrf_rf_k_connect_trigger
// 地址：0xec900
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_rf_k_connect_trigger(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;

  if (*(byte **)(param_1 + 0x120) != (byte *)0x0) {
    if (((*(char **)(param_1 + 0x6f4) != (char *)0x0) &&
        (*(char **)(param_1 + 0x6f8) != (char *)0x0)) &&
       (*(byte **)(param_1 + 0x6fc) != (byte *)0x0)) {
      if (**(char **)(param_1 + 0x6f4) == '\0') {
        if (**(char **)(param_1 + 0x6f8) == '\0') {
          bVar1 = **(byte **)(param_1 + 0x6fc);
        }
        else {
          bVar1 = 1;
        }
      }
      else {
        bVar1 = 1;
      }
      if ((**(byte **)(param_1 + 0x120) & bVar1) != 0) {
        return;
      }
    }
    halrf_txgapk_trigger(param_1);
    halrf_segment_iqk_trigger(param_1,1,param_3 != 0);
    halrf_tssi_trigger(param_1);
    if (*(char *)(param_1 + 0x3c6e) != '\0') {
      halrf_dpk_trigger(param_1);
    }
  }
  return;
}
