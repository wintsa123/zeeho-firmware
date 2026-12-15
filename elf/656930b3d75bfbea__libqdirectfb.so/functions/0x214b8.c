// 功能：实现 alphaRGBMapForGlyph：处理相关业务逻辑；调用 QFontEngineFT::alphaRGBMapForGlyph、QTransform::type、lockFace、loadGlyphFor、unlockFace，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：alphaRGBMapForGlyph
// 地址：0x214b8
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::alphaRGBMapForGlyph(unsigned int, QFixed, QTransform const&) */

QPaintDevice *
QFontEngineFT::alphaRGBMapForGlyph
          (QPaintDevice *param_1,QFontEngineFT *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  void *__dest;
  QImage aQStack_30 [12];
  undefined4 local_24;

  iVar1 = QTransform::type();
  if (iVar1 < 2) {
    lockFace(param_2,0);
    iVar1 = loadGlyphFor(param_2,param_3,param_4,3);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 8) == 0)) {
      unlockFace(param_2);
      QFontEngine::alphaRGBMapForGlyph(param_1,param_2,param_3,param_4,param_5);
    }
    else {
      QImage::QImage(aQStack_30,*(undefined1 *)(iVar1 + 2),*(undefined1 *)(iVar1 + 3),4);
      __dest = (void *)QImage::bits();
      memcpy(__dest,*(void **)(iVar1 + 8),
             (int)(short)(ushort)*(byte *)(iVar1 + 2) * (int)(short)(ushort)*(byte *)(iVar1 + 3) * 4
            );
      if (param_2[0xa1] != (QFontEngineFT)0x0) {
        iVar1 = 0;
      }
      unlockFace(param_2);
      QPaintDevice::QPaintDevice(param_1);
      *(code **)param_1 = QFontEngine::xHeight;
      *(undefined4 *)(param_1 + 0xc) = local_24;
      local_24 = 0;
      QImage::~QImage(aQStack_30);
    }
    FUN_000219c2(iVar1);
  }
  else {
    QFontEngine::alphaRGBMapForGlyph(param_1,param_2,param_3,param_4,param_5);
  }
  return param_1;
}
