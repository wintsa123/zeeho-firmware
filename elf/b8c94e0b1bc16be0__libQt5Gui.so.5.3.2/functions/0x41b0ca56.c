// 功能：实现 lockedAlphaMapForGlyph：处理相关业务逻辑；调用 QFontEngine::lockedAlphaMapForGlyph、QImage::~QImage，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：lockedAlphaMapForGlyph
// 地址：0x41b0ca56
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::lockedAlphaMapForGlyph(unsigned int, QFixed, QFontEngine::GlyphFormat, QTransform
   const&, QPoint*) */

QFontEngine * __thiscall
QFontEngine::lockedAlphaMapForGlyph
          (QFontEngine *this,undefined4 param_1,undefined4 param_3,int param_4,undefined4 param_5,
          undefined4 *param_6)

{
  undefined4 uVar1;
  code *pcVar2;
  QImage aQStack_28 [12];
  undefined4 local_1c;

  if ((param_4 == 0) || (param_4 == 3)) {
    pcVar2 = *(code **)(*(int *)this + 0x50);
  }
  else {
    pcVar2 = *(code **)(*(int *)this + 0x4c);
  }
  (*pcVar2)(aQStack_28,this,param_1,param_3,param_5);
  uVar1 = *(undefined4 *)(this + 0x68);
  *(undefined4 *)(this + 0x68) = local_1c;
  local_1c = uVar1;
  QImage::~QImage(aQStack_28);
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
    param_6[1] = 0;
  }
  return this + 0x5c;
}
