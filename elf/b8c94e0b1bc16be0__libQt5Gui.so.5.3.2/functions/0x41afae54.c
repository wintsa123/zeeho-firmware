// 功能：构造 QPixmap 对象。
// 名称：QPixmap
// 地址：0x41afae54
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::QPixmap() */

QPixmap * __thiscall QPixmap::QPixmap(QPixmap *this)

{
  QPaintDevice::QPaintDevice((QPaintDevice *)this);
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR__QPixmap_41bf17e0;
  *(undefined4 **)(this + 0x10) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x14) = 0;
  FUN_41afab54();
  doInit(this,0,0,0);
  return this;
}
