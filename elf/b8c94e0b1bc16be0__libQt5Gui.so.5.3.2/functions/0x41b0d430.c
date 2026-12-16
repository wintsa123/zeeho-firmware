// 功能：实现 alphaMapForGlyph：处理相关业务逻辑；调用 QFontEngineMulti::alphaMapForGlyph、FUN_41b0f908，返回处理结果，反编译提示：通过 *piVar1 + 0x4c 处的函数指针间接调用。
// 名称：alphaMapForGlyph
// 地址：0x41b0d430
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineMulti::alphaMapForGlyph(unsigned int, QFixed, QTransform const&) */

undefined4
QFontEngineMulti::alphaMapForGlyph
          (undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;

  piVar1 = (int *)FUN_41b0f908(param_2,param_3 >> 0x18,param_3,param_4,param_1,param_2,param_3);
  (**(code **)(*piVar1 + 0x4c))(param_1,piVar1,param_3 & 0xffffff,param_4,param_5);
  return param_1;
}
