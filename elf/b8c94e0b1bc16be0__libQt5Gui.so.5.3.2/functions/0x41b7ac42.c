// 功能：实现 shouldDrawCachedGlyphs：检查条件或比较数据并返回判断结果；调用 QPaintEngineEx::shouldDrawCachedGlyphs，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：shouldDrawCachedGlyphs
// 地址：0x41b7ac42
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::shouldDrawCachedGlyphs(QFontEngine*, QTransform const&) const */

bool __thiscall
QPaintEngineEx::shouldDrawCachedGlyphs
          (QPaintEngineEx *this,QFontEngine *param_1,QTransform *param_2)

{
  float fVar1;

  if (*(int *)(param_1 + 0x58) == 4) {
    return true;
  }
  fVar1 = ((*(float *)(param_2 + 0x20) * *(float *)(param_2 + 0xc) -
           *(float *)(param_2 + 0x14) * *(float *)(param_2 + 0x1c)) * *(float *)param_2 -
          (*(float *)(param_2 + 0x20) * *(float *)(param_2 + 4) -
          *(float *)(param_2 + 0x14) * *(float *)(param_2 + 0x18)) * *(float *)(param_2 + 8)) +
          (*(float *)(param_2 + 0x1c) * *(float *)(param_2 + 4) -
          *(float *)(param_2 + 0xc) * *(float *)(param_2 + 0x18)) * *(float *)(param_2 + 0x10);
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  return *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) * fVar1 < 4096.0;
}
