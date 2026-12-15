// 功能：QGlyphSet：设置 Glyph。
// 名称：setGlyph
// 地址：0x1c616
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::QGlyphSet::setGlyph(unsigned int, QFixed, QFontEngineFT::Glyph*) */

void __thiscall
QFontEngineFT::QGlyphSet::setGlyph(QGlyphSet *this,uint param_1,int param_3,undefined4 param_4)

{
  undefined4 local_14;
  uint local_10;
  int iStack_c;

  if ((param_1 < 0x100) && (param_3 == 0)) {
    if (*(int *)(this + param_1 * 4 + 0x18) == 0) {
      *(int *)(this + 0x418) = *(int *)(this + 0x418) + 1;
    }
    *(undefined4 *)(this + param_1 * 4 + 0x18) = param_4;
  }
  else {
    local_14 = param_4;
    local_10 = param_1;
    iStack_c = param_3;
    FUN_0001ed50(this + 0x14,&local_10,&local_14,param_4,this);
  }
  return;
}
