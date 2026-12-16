// 功能：实现 phydm_rate2plcp：处理相关业务逻辑；调用 phydm_rate2ss，根据条件分支处理，返回处理结果。
// 名称：phydm_rate2plcp
// 地址：0xda740
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint phydm_rate2plcp(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  if (param_2 < 4) {
    return 0xc0;
  }
  if (param_2 < 0xc) {
    return 0x14;
  }
  if (param_2 < 0x2c) {
    iVar2 = 0x20;
  }
  else {
    iVar2 = 0x24;
  }
  uVar1 = phydm_rate2ss();
  if (uVar1 != 0xff) {
    uVar1 = iVar2 + (uVar1 + 1) * 4 & 0xff;
  }
  return uVar1;
}
