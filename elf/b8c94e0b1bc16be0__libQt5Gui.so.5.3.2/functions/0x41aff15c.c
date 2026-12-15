// 功能：构造 QRasterPlatformPixmap 对象。
// 名称：QRasterPlatformPixmap
// 地址：0x41aff15c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPlatformPixmap::QRasterPlatformPixmap(QPlatformPixmap::PixelType) */

QRasterPlatformPixmap * __thiscall
QRasterPlatformPixmap::QRasterPlatformPixmap
          (QRasterPlatformPixmap *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QPlatformPixmap::QPlatformPixmap((QPlatformPixmap *)this,param_2,0,param_4,param_4);
  *(undefined ***)this = &PTR__QRasterPlatformPixmap_41bf198c;
  QImage::QImage((QImage *)(this + 0x34));
  return this;
}
