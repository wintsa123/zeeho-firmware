// 功能：实现 alphaMapForGlyph：处理相关业务逻辑；调用 QFontEngine::alphaMapForGlyph、QTransform::type、QImage::transformed、FUN_41ae7260、QImage::~QImage，操作全局量 PTR__QImage_41bf1754，根据条件分支处理，读写参数对象字段。
// 名称：alphaMapForGlyph
// 地址：0x41b0cd30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::alphaMapForGlyph(unsigned int, QFixed, QTransform const&) */

QPaintDevice *
QFontEngine::alphaMapForGlyph
          (QPaintDevice *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
          QTransform *param_5)

{
  undefined4 uVar1;
  int iVar2;
  QImage aQStack_58 [12];
  undefined4 local_4c;
  QImage aQStack_48 [16];
  QImage aQStack_38 [12];
  undefined4 local_2c;

  iVar2 = (**(code **)(*param_2 + 0x1c))(param_2);
  if (iVar2 == 0) {
    (**(code **)(*param_2 + 0x48))(param_1,param_2,param_3,param_5);
  }
  else {
    (**(code **)(*param_2 + 0x44))(aQStack_58,param_2,param_3,param_4);
    iVar2 = QTransform::type(param_5);
    if (1 < iVar2) {
      QImage::transformed(aQStack_48,aQStack_58,param_5,0);
      FUN_41ae7260(aQStack_38,aQStack_48,3,0);
      uVar1 = local_2c;
      local_2c = local_4c;
      local_4c = uVar1;
      QImage::~QImage(aQStack_38);
      QImage::~QImage(aQStack_48);
    }
    QPaintDevice::QPaintDevice(param_1);
    *(undefined ***)param_1 = &PTR__QImage_41bf1754;
    *(undefined4 *)(param_1 + 0xc) = local_4c;
    local_4c = 0;
    QImage::~QImage(aQStack_58);
  }
  return param_1;
}
