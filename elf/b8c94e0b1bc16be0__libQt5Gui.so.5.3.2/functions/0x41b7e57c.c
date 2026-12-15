// 功能：实现 requiresPretransformedGlyphPositions：处理相关业务逻辑；调用 QRasterPaintEngine::requiresPretransformedGlyphPositions、QTransform::type，根据条件分支处理，返回处理结果。
// 名称：requiresPretransformedGlyphPositions
// 地址：0x41b7e57c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::requiresPretransformedGlyphPositions(QFontEngine*, QTransform const&) const
    */

uint __thiscall
QRasterPaintEngine::requiresPretransformedGlyphPositions
          (QRasterPaintEngine *this,QFontEngine *param_1,QTransform *param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = (**(code **)(*(int *)this + 0xd0))();
  if (uVar2 == 0) {
    iVar1 = QTransform::type(param_2);
    return (uint)(0xf < iVar1);
  }
  return uVar2;
}
