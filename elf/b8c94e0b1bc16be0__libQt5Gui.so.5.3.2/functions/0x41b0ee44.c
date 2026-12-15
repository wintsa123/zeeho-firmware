// 功能：实现 alphaRGBMapForGlyph：处理相关业务逻辑；调用 QFontEngine::alphaRGBMapForGlyph、QImage::width、QImage::height、QImage::QImage、QImage::colorTable，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：alphaRGBMapForGlyph
// 地址：0x41b0ee44
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::alphaRGBMapForGlyph(unsigned int, QFixed, QTransform const&) */

QImage * QFontEngine::alphaRGBMapForGlyph
                   (QImage *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int local_3c;
  QImage aQStack_38 [20];

  (**(code **)(*param_2 + 0x48))(aQStack_38,param_2,param_3,param_5);
  uVar1 = QImage::width(aQStack_38);
  uVar2 = QImage::height(aQStack_38);
  QImage::QImage(param_1,uVar1,uVar2,4);
  QImage::colorTable();
  for (iVar7 = 0; iVar3 = QImage::height(aQStack_38), iVar7 < iVar3; iVar7 = iVar7 + 1) {
    iVar3 = QImage::scanLine(param_1,iVar7);
    iVar4 = QImage::scanLine(aQStack_38,iVar7);
    for (iVar8 = 0; iVar5 = QImage::width(aQStack_38), iVar8 < iVar5; iVar8 = iVar8 + 1) {
      uVar6 = *(uint *)(local_3c +
                       (short)(ushort)*(byte *)(iVar4 + iVar8) * 4 + *(int *)(local_3c + 0xc)) >>
              0x18;
      *(uint *)(iVar3 + iVar8 * 4) = uVar6 << 8 | uVar6 << 0x10 | uVar6 | 0xff000000;
    }
  }
  FUN_41af537c(&local_3c);
  QImage::~QImage(aQStack_38);
  return param_1;
}
