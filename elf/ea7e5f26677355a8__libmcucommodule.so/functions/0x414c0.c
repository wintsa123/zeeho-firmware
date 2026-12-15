// 功能：MCUCOMModule：设置 lcd_black_light。
// 名称：set_lcd_black_light
// 地址：0x414c0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::set_lcd_black_light(int) */

void MCUCOMModule::set_lcd_black_light(int param_1)

{
  int iVar1;

  iVar1 = DisplayControl::getInstance();
  if (iVar1 == 0) {
    return;
  }
  DisplayControl::setBlackLightLv(iVar1);
  return;
}
