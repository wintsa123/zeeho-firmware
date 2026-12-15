// 功能：实现 alphaMapForGlyph：处理相关业务逻辑；调用 QFontEngine::alphaMapForGlyph，读写参数对象字段，返回处理结果，反编译提示：通过 *param_2 + 0x40 处的函数指针间接调用。
// 名称：alphaMapForGlyph
// 地址：0x41b0c8e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::alphaMapForGlyph(unsigned int, QFixed) */

undefined4 QFontEngine::alphaMapForGlyph(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x40))();
  return param_1;
}
