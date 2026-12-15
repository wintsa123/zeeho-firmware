// 功能：实现 rf_type_is_a_in_b：检查条件或比较数据并返回判断结果；操作全局量 LAB_00046628、LAB_0004660a，根据条件分支处理，返回处理结果。
// 名称：rf_type_is_a_in_b
// 地址：0x465c6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rf_type_is_a_in_b(uint param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;

  if (param_1 < 0x10) {
    bVar1 = _rf_type_to_rf_tx_cnt[param_1];
    if (param_2 < 0x10) goto LAB_00046628;
    bVar2 = 0;
  }
  else {
    if (0xf < param_2) {
      return true;
    }
    bVar1 = 0;
LAB_00046628:
    bVar2 = _rf_type_to_rf_tx_cnt[param_2];
  }
  if (bVar2 < bVar1) {
    return false;
  }
  if (param_1 < 0x10) {
    bVar1 = _rf_type_to_rf_rx_cnt[param_1];
    if (0xf < param_2) {
      bVar2 = 0;
      goto LAB_0004660a;
    }
  }
  else {
    if (0xf < param_2) {
      return true;
    }
    bVar1 = 0;
  }
  bVar2 = _rf_type_to_rf_rx_cnt[param_2];
LAB_0004660a:
  return bVar1 <= bVar2;
}
