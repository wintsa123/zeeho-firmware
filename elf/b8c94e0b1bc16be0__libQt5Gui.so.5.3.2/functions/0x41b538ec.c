// 功能：QFontEngineQPA：查找 Glyph。
// 名称：findGlyph
// 地址：0x41b538ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineQPA::findGlyph(unsigned int) const */

int __thiscall QFontEngineQPA::findGlyph(QFontEngineQPA *this,uint param_1)

{
  uint uVar1;

  if ((param_1 != 0) && (param_1 < *(uint *)(this + 0xa0))) {
    uVar1 = *(uint *)(*(int *)(this + 0x88) + param_1 * 4 + *(int *)(this + 0x9c));
    uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
            uVar1 >> 0x18;
    if (uVar1 <= *(uint *)(this + 0xa8)) {
      return *(int *)(this + 0xa4) + uVar1 + *(int *)(this + 0x88);
    }
  }
  return 0;
}
