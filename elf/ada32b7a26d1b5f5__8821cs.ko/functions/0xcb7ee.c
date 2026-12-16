// 功能：实现 phydm_rx_utility：处理相关业务逻辑；调用 __aeabi_idiv，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：phydm_rx_utility
// 地址：0xcb7ee
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint phydm_rx_utility(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;

  if (*(char *)(param_1 + 0x5de) == '\0') {
    if (*(char *)(param_1 + 0x608) == '\0') {
      uVar1 = (param_2 >> 1) + param_2 * 0x12 & 0xffff;
    }
    else {
      uVar1 = param_2 * 0xb + (param_2 >> 3) & 0xffff;
    }
  }
  else {
    uVar1 = param_2 * 0xf + (param_2 >> 1) & 0xffff;
  }
  iVar2 = __aeabi_idiv(uVar1,param_3);
  uVar1 = iVar2 >> (param_4 & 0xff) & 0xffff;
  if (999 < uVar1) {
    uVar1 = 1000;
  }
  return uVar1;
}
