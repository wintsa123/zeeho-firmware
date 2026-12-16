// 功能：实现 alphaMapForGlyph：处理相关业务逻辑；调用 QFontEngineQPA::alphaMapForGlyph、findGlyph、QImage::QImage、QPaintDevice::QPaintDevice、QImage::~QImage，操作全局量 PTR__QImage_41bf1754，根据条件分支处理，读写参数对象字段。
// 名称：alphaMapForGlyph
// 地址：0x41b53aa4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineQPA::alphaMapForGlyph(unsigned int) */

uint QFontEngineQPA::alphaMapForGlyph(uint param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  QFontEngineQPA *in_r1;
  uint in_r2;
  QImage aQStack_28 [12];
  undefined4 local_1c;

  puVar2 = (undefined1 *)findGlyph(in_r1,in_r2);
  if (puVar2 == (undefined1 *)0x0) {
    QImage::QImage((QImage *)param_1);
  }
  else {
    QImage::QImage(aQStack_28,puVar2 + 6,*puVar2,puVar2[1],puVar2[2],3,0,0);
    QPaintDevice::QPaintDevice((QPaintDevice *)param_1);
    uVar1 = local_1c;
    *(undefined ***)param_1 = &PTR__QImage_41bf1754;
    local_1c = 0;
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    QImage::~QImage(aQStack_28);
  }
  return param_1;
}
