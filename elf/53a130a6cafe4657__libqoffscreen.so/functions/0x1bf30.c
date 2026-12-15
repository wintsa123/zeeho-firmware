// 功能：实现 unlockAlphaMapForGlyph：执行同步、等待或加解锁操作；调用 QFontEngineFT::unlockAlphaMapForGlyph、unlockFace、QImage::QImage、QImage::~QImage，读写参数对象字段，返回处理结果。
// 名称：unlockAlphaMapForGlyph
// 地址：0x1bf30
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::unlockAlphaMapForGlyph() */

void __thiscall QFontEngineFT::unlockAlphaMapForGlyph(QFontEngineFT *this)

{
  undefined4 uVar1;
  QImage aQStack_20 [12];
  undefined4 local_14;

  unlockFace(this);
  QImage::QImage(aQStack_20);
  uVar1 = *(undefined4 *)(this + 0x68);
  *(undefined4 *)(this + 0x68) = local_14;
  local_14 = uVar1;
  QImage::~QImage(aQStack_20);
  return;
}
