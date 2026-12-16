// 功能：实现 requiresPretransformedGlyphPositions：处理相关业务逻辑；调用 QPaintEngineEx::requiresPretransformedGlyphPositions、QTransform::type，返回处理结果。
// 名称：requiresPretransformedGlyphPositions
// 地址：0x41b7acc8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::requiresPretransformedGlyphPositions(QFontEngine*, QTransform const&) const */

bool __thiscall
QPaintEngineEx::requiresPretransformedGlyphPositions
          (QPaintEngineEx *this,QFontEngine *param_1,QTransform *param_2)

{
  int iVar1;

  iVar1 = QTransform::type(param_2);
  return 0xf < iVar1;
}
