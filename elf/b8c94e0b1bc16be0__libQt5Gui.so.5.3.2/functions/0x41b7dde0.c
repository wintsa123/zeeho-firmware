// 功能：QBlitterPaintEngine：绘制 TextItem。
// 名称：drawTextItem
// 地址：0x41b7dde0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlitterPaintEngine::drawTextItem(QPointF const&, QTextItem const&) */

void __thiscall
QBlitterPaintEngine::drawTextItem(QBlitterPaintEngine *this,QPointF *param_1,QTextItem *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QFontEngine *pQVar4;
  char cStack_d01;
  int iStack_d00;
  int iStack_cfc;
  QRect aQStack_ce8 [16];
  QTransform aQStack_cd8 [44];
  bool abStack_cac [44];
  undefined1 *puStack_c80;
  undefined1 *puStack_c7c;
  int iStack_c78;
  int iStack_c74;
  int iStack_c70;
  QFont aQStack_c6c [8];
  QColor aQStack_c64 [16];
  byte bStack_c54;
  int iStack_c50;
  int iStack_c4c;
  undefined4 uStack_c48;
  int iStack_c44;
  undefined1 *puStack_c40;
  undefined1 auStack_c38 [1024];
  undefined4 uStack_838;
  int iStack_834;
  undefined1 *puStack_830;
  undefined1 auStack_828 [2064];

  FUN_41b7e00a(*(undefined4 *)(this + 0x10));
  if (*(int *)(param_2 + 0x44) == 0) {
    return;
  }
  FUN_41b861e2();
  FUN_41b851a8(this);
  iVar1 = FUN_41b7defe(this);
  FUN_41aee078(aQStack_cd8,iVar1 + 0x6c);
  iVar2 = (**(code **)(*(int *)this + 0xd0))(this,*(undefined4 *)(param_2 + 0x48),aQStack_cd8);
  if (iVar2 == 0) {
    iVar3 = QTransform::type(aQStack_cd8);
    if ((0xf < iVar3) ||
       (iVar3 = (**(code **)(**(int **)(param_2 + 0x48) + 0xa8))
                          (*(int **)(param_2 + 0x48),aQStack_cd8), iVar3 == 0)) {
      QPaintEngine::drawTextItem((QPointF *)this,(QTextItem *)param_1);
      return;
    }
    QTransform::inverted(abStack_cac);
    if (cStack_d01 == '\0') {
      return;
    }
    pQVar4 = *(QFontEngine **)(param_2 + 0x48);
    puStack_c40 = auStack_c38;
    puStack_830 = auStack_828;
    uStack_838 = 0x100;
    uStack_c48 = 0x100;
    iStack_c44 = iVar2;
    iStack_834 = iVar2;
    QTransform::fromTranslate((QTransform *)&puStack_c80,*(float *)param_1,*(float *)(param_1 + 4));
    QFontEngine::getGlyphPositions
              (pQVar4,param_2 + 0x30,(QTransform *)&puStack_c80,*(undefined4 *)(param_2 + 0xc),
               &uStack_c48,&uStack_838);
    QRasterPaintEngine::clipBoundingRect();
    QTransform::mapRect(aQStack_ce8);
    FUN_41afc2d0((QTransform *)&puStack_c80,aQStack_ce8);
    FUN_41b7e21c(&iStack_d00,(QTransform *)&puStack_c80,*(undefined4 *)(param_2 + 0x48),puStack_c40,
                 puStack_830,iStack_c44);
    if (iStack_d00 < iStack_cfc) {
      iStack_c78 = iVar2;
      iStack_c70 = iVar2;
      QFont::QFont(aQStack_c6c);
      QColor::invalidate(aQStack_c64);
      bStack_c54 = bStack_c54 & 0xfc;
      iStack_c50 = iVar2;
      iStack_c4c = iVar2;
      QPen::color();
      QColor::operator=(aQStack_c64,(QColor *)aQStack_ce8);
      QFont::operator=(aQStack_c6c,(QFont *)(iVar1 + 0x10));
      QStaticTextItem::setFontEngine((QFontEngine *)&puStack_c80);
      puStack_c7c = puStack_c40 + iStack_d00 * 4;
      iStack_c74 = iStack_cfc - iStack_d00;
      puStack_c80 = puStack_830 + iStack_d00 * 8;
      QPaintEngineEx::drawStaticTextItem((QPaintEngineEx *)this,(QStaticTextItem *)&puStack_c80);
      QStaticTextItem::~QStaticTextItem((QStaticTextItem *)&puStack_c80);
    }
    FUN_41b0fa82(&uStack_c48);
  }
  else {
    puStack_830 = auStack_828;
    iStack_834 = 0;
    iStack_c44 = 0;
    puStack_c40 = auStack_c38;
    uStack_838 = 0x100;
    uStack_c48 = 0x100;
    QTransform::translate(aQStack_cd8,*(float *)param_1,*(float *)(param_1 + 4));
    QFontEngine::getGlyphPositions
              (*(QFontEngine **)(param_2 + 0x48),param_2 + 0x30,aQStack_cd8,
               *(undefined4 *)(param_2 + 0xc),&uStack_c48,&uStack_838);
    (**(code **)(*(int *)this + 0xd4))
              (this,iStack_c44,puStack_c40,puStack_830,*(undefined4 *)(param_2 + 0x48));
    FUN_41b0fa82(&uStack_c48);
  }
  FUN_41b0fa6c(&uStack_838);
  return;
}
