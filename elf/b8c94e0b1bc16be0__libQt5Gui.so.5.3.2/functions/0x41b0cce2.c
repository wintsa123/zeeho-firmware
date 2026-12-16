// 功能：实现 alphaMapForGlyph：处理相关业务逻辑；调用 QFontEngine::alphaMapForGlyph、QTransform::type、QImage::transformed、FUN_41ae7260、QImage::~QImage，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：alphaMapForGlyph
// 地址：0x41b0cce2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::alphaMapForGlyph(unsigned int, QTransform const&) */

uint QFontEngine::alphaMapForGlyph(uint param_1,QTransform *param_2)

{
  int iVar1;
  QTransform *in_r3;
  undefined4 uVar2;
  QImage aQStack_30 [16];
  QImage aQStack_20 [12];
  undefined4 local_14;

  (**(code **)(*(int *)param_2 + 0x40))();
  iVar1 = QTransform::type(in_r3);
  if (1 < iVar1) {
    QImage::transformed(aQStack_30,param_1);
    FUN_41ae7260(aQStack_20,aQStack_30,3,0);
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    local_14 = uVar2;
    QImage::~QImage(aQStack_20);
    QImage::~QImage(aQStack_30);
  }
  return param_1;
}
