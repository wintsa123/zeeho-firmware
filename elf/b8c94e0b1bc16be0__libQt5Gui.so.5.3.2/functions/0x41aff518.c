// 功能：构造 QBlittablePlatformPixmap 对象。
// 名称：QBlittablePlatformPixmap
// 地址：0x41aff518
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlittablePlatformPixmap::QBlittablePlatformPixmap() */

QBlittablePlatformPixmap * __thiscall
QBlittablePlatformPixmap::QBlittablePlatformPixmap(QBlittablePlatformPixmap *this)

{
  QPlatformPixmap::QPlatformPixmap((QPlatformPixmap *)this,0,2);
  *(undefined **)this = &DAT_41bf19f4;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  this[0x3c] = (QBlittablePlatformPixmap)0x0;
  *(undefined4 *)(this + 0x40) = 0x3f800000;
  *(undefined4 *)(this + 0x44) = 5;
  DAT_41bfab1c = DAT_41bfab1c + 1;
  QPlatformPixmap::setSerialNumber((QPlatformPixmap *)this,DAT_41bfab1c);
  return this;
}
