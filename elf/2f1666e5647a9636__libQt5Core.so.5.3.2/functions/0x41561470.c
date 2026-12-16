// 功能：QResource：设置 Locale。
// 名称：setLocale
// 地址：0x41561470
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QResource::setLocale(QLocale const&) */

void __thiscall QResource::setLocale(QResource *this,QLocale *param_1)

{
  QLocale *this_00;

  this_00 = *(QLocale **)this;
  FUN_415613d0(this_00);
  QLocale::operator=(this_00,param_1);
  return;
}
