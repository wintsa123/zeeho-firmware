// 功能：实现 alphaMapForGlyph：处理相关业务逻辑；调用 QFontEngineFT::alphaMapForGlyph、lockFace、loadGlyphFor、unlockFace、QFontEngine::alphaMapForGlyph，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：alphaMapForGlyph
// 地址：0x2134c
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::alphaMapForGlyph(unsigned int, QFixed) */

QPaintDevice *
QFontEngineFT::alphaMapForGlyph
          (QPaintDevice *param_1,QFontEngineFT *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *__dest;
  uint uVar2;
  int iVar3;
  void *__src;
  undefined4 uVar4;
  int iVar5;
  size_t __n;
  int iVar6;
  int local_40;
  undefined1 auStack_3c [4];
  QImage aQStack_38 [12];
  undefined4 local_2c;

  lockFace(param_2,0);
  if (param_2[0x94] == (QFontEngineFT)0x0) {
    uVar4 = 1;
  }
  else {
    uVar4 = 2;
  }
  iVar1 = loadGlyphFor(param_2,param_3,param_4,uVar4);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 8) == 0)) {
    unlockFace(param_2);
    QFontEngine::alphaMapForGlyph((uint)param_1);
  }
  else {
    uVar2 = (uint)*(byte *)(iVar1 + 2);
    if (param_2[0x94] == (QFontEngineFT)0x0) {
      __n = ((int)(uVar2 + 0x1f) >> 5) << 2;
    }
    else {
      __n = uVar2 + 3 & 0xfffffffc;
    }
    if (param_2[0x94] == (QFontEngineFT)0x0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 3;
    }
    QImage::QImage(aQStack_38,uVar2,*(undefined1 *)(iVar1 + 3),uVar4);
    if (param_2[0x94] == (QFontEngineFT)0x0) {
      FUN_000219e4(&local_40,2);
      FUN_00021cc8(&local_40);
      *(undefined4 *)(local_40 + *(int *)(local_40 + 0xc)) = 0;
      FUN_00021cc8(&local_40);
      *(undefined4 *)(local_40 + *(int *)(local_40 + 0xc) + 4) = 0xff000000;
    }
    else {
      FUN_000219e4(&local_40,0x100);
      iVar6 = 0;
      do {
        FUN_00021cc8(&local_40);
        iVar3 = iVar6 << 0x16;
        iVar5 = local_40 + iVar6;
        iVar6 = iVar6 + 4;
        *(int *)(iVar5 + *(int *)(local_40 + 0xc)) = iVar3;
      } while (iVar6 != 0x400);
    }
    FUN_00021a1c(auStack_3c,&local_40);
    QImage::setColorTable(aQStack_38,auStack_3c);
    FUN_00021760(auStack_3c);
    FUN_00021760(&local_40);
    if (*(char *)(iVar1 + 2) != '\0') {
      iVar6 = 0;
      for (iVar3 = 0; iVar3 < (int)(uint)*(byte *)(iVar1 + 3); iVar3 = iVar3 + 1) {
        __dest = (void *)QImage::scanLine((int)aQStack_38);
        __src = (void *)(*(int *)(iVar1 + 8) + iVar6);
        iVar6 = iVar6 + __n;
        memcpy(__dest,__src,__n);
      }
    }
    if (param_2[0xa1] != (QFontEngineFT)0x0) {
      iVar1 = 0;
    }
    unlockFace(param_2);
    QPaintDevice::QPaintDevice(param_1);
    *(code **)param_1 = QFontEngine::xHeight;
    *(undefined4 *)(param_1 + 0xc) = local_2c;
    local_2c = 0;
    QImage::~QImage(aQStack_38);
  }
  FUN_000219c2(iVar1);
  return param_1;
}
