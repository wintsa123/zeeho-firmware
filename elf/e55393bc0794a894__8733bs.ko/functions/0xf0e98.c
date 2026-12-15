// 功能：实现 halrf_tssi_turn_target_power：处理相关业务逻辑；调用 halrf_tssi_set_powerbyrate_pout_8733b，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：halrf_tssi_turn_target_power
// 地址：0xf0e98
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 halrf_tssi_turn_target_power(int param_1)

{
  undefined4 uVar1;

  if (*(char **)(param_1 + 0x1170) == (char *)0x0) {
    uVar1 = 0;
  }
  else if (**(char **)(param_1 + 0x1170) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if ((*(uint *)(param_1 + 0x50) & 0x1000000) != 0) {
      uVar1 = halrf_tssi_set_powerbyrate_pout_8733b(param_1);
    }
  }
  return uVar1;
}
