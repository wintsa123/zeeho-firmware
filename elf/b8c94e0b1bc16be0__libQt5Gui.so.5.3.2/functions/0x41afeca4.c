// 功能：析构 QRasterPlatformPixmap 对象。
// 名称：~QRasterPlatformPixmap
// 地址：0x41afeca4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPlatformPixmap::~QRasterPlatformPixmap() */

QRasterPlatformPixmap * __thiscall
QRasterPlatformPixmap::~QRasterPlatformPixmap(QRasterPlatformPixmap *this)

{
  ~QRasterPlatformPixmap(this);
  operator_delete(this);
  return this;
}
