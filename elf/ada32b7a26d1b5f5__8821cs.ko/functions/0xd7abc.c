// 功能：实现 phydm_rate_to_num_ss：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：phydm_rate_to_num_ss
// 地址：0xd7abc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint phydm_rate_to_num_ss(undefined4 param_1,uint param_2)

{
  uint uVar1;

  if (param_2 < 0xc) {
    return 1;
  }
  if (param_2 < 0x2c) {
    return ((int)(param_2 - 0xc) >> 3) + 1U & 0xff;
  }
  if (param_2 < 0x36) {
    return 1;
  }
  if (param_2 < 0x40) {
    return 2;
  }
  if (param_2 < 0x4a) {
    return 3;
  }
  if (param_2 < 0x54) {
    uVar1 = 4;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
