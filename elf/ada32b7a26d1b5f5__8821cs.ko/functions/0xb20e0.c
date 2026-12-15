// 功能：设置 beacon_related_registers。
// 名称：set_beacon_related_registers
// 地址：0xb20e0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void set_beacon_related_registers(int param_1)

{
  uint uVar1;

  _rtw_write16(param_1,0x55a,2);
  rtw_hal_set_hwreg(param_1,0x10,param_1 + 0xb0a);
  _rtw_write8(param_1,0x540,4);
  _rtw_write8(param_1,0x541,100);
  uVar1 = _rtw_read8(param_1,0x542);
  _rtw_write8(param_1,0x542,uVar1 & 0xf0);
  _rtw_write8(param_1,0x558,5);
  _rtw_write8(param_1,0x559,2);
  _rtw_write16(param_1,0x510,0x4413);
  _rtw_write8(param_1,0x51b,9);
  hw_tsf_reset(param_1);
  _rtw_write8(param_1,0x55e,0x50);
  _rtw_write8(param_1,0x55f,0x50);
  FUN_000b1d00(param_1,*(undefined1 *)(param_1 + 0x47db),0x18);
  ResumeTxBeacon(param_1);
  return;
}
