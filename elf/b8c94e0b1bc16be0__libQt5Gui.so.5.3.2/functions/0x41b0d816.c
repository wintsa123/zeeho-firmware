// 功能：构造 QFontEngine 对象。
// 名称：QFontEngine
// 地址：0x41b0d816
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::QFontEngine(QFontEngine::Type) */

QFontEngine * __thiscall QFontEngine::QFontEngine(QFontEngine *this,undefined4 param_2)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined **)this = &DAT_41bf1e30;
  *(undefined4 *)(this + 4) = param_2;
  *(undefined4 **)(this + 0xc) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x10) = &QArrayData::shared_null;
  this[0x28] = (QFontEngine)0x0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 **)(this + 0x14) = &QListData::shared_null;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x18) = 0xbf800000;
  *(undefined4 *)(this + 0x1c) = 0xbf800000;
  *(undefined4 **)(this + 0x54) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x20) = 0x32050001;
  *(undefined4 *)(this + 0x24) = 0x10190;
  QImage::QImage((QImage *)(this + 0x5c));
  *(undefined4 *)(this + 0x78) = 0;
  *(QFontEngine **)(this + 0x44) = this;
  *(undefined4 **)(this + 0x70) = &QLinkedListData::shared_null;
  *(undefined4 *)(this + 0x80) = 0x80000000;
  *(undefined2 *)(this + 0x50) = 0;
  this[0x52] = (QFontEngine)0x0;
  *(undefined1 **)(this + 0x48) = &LAB_41b0c828_1;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  return this;
}
