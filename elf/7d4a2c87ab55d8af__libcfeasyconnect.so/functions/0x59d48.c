// 功能：BaseTheme：读取 RechargeNotify。
// 名称：getRechargeNotify
// 地址：0x59d48
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseTheme::getRechargeNotify() */

bool BaseTheme::getRechargeNotify(void)

{
  uint extraout_r2;

  ConfigWord::GetInstance();
  MCUCOMModule::GetInstance();
  MCUCOMModule::mcucom_get_indicator_lamp();
  return (extraout_r2 & 0xc0) != 0;
}
