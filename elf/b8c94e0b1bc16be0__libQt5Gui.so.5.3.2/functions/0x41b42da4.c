// 功能：实现 intrinsicSize：检查条件或比较数据并返回判断结果；调用 QTextImageHandler::intrinsicSize、QTextFormat::toImageFormat、QObject::thread、QThread::currentThread、QPixmap::QPixmap，操作全局量 LAB_41b42fe4、LAB_41b42ea4，根据条件分支处理，返回处理结果。
// 名称：intrinsicSize
// 地址：0x41b42da4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextImageHandler::intrinsicSize(QTextDocument*, int, QTextFormat const&) */

undefined8 QTextImageHandler::intrinsicSize(QTextDocument *param_1,int param_2,QTextFormat *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  QAbstractTextDocumentLayout *pQVar5;
  undefined4 uVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  int iVar12;
  float fVar13;
  QTextFormat aQStack_78 [8];
  int local_70;
  int local_6c;
  QImage aQStack_68 [12];
  undefined4 local_5c;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_44;

  QTextFormat::toImageFormat();
  iVar1 = QObject::thread();
  iVar2 = QThread::currentThread();
  if (iVar1 == iVar2) {
    QPixmap::QPixmap((QPixmap *)aQStack_68);
    iVar1 = QTextFormat::hasProperty((int)aQStack_78);
    QTextFormat::doubleProperty(aQStack_78,0x5010);
    iVar2 = FUN_41ad8038();
    iVar3 = QTextFormat::hasProperty((int)aQStack_78);
    QTextFormat::doubleProperty(aQStack_78,0x5011);
    iVar7 = FUN_41ad8038();
    local_70 = iVar2;
    local_6c = iVar7;
    if ((iVar1 == 0) || (iVar3 == 0)) {
      FUN_41b42b24((QPixmap *)&local_50,param_2,aQStack_78);
      FUN_41aee0e2(aQStack_68,(QPixmap *)&local_50);
      QPixmap::~QPixmap((QPixmap *)&local_50);
      uVar4 = QPixmap::width((QPixmap *)aQStack_68);
      fVar8 = (float)QPixmap::devicePixelRatio((QPixmap *)aQStack_68);
      fVar9 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      uVar4 = QPixmap::height((QPixmap *)aQStack_68);
      fVar11 = (float)QPixmap::devicePixelRatio((QPixmap *)aQStack_68);
      fVar13 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      iVar12 = (int)(fVar9 / fVar8);
      iVar10 = (int)(fVar13 / fVar11);
      if (iVar1 == 0) {
        if (iVar3 == 0) {
          local_70 = iVar12;
          local_6c = iVar10;
        }
        else {
          fVar11 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
          fVar9 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
          fVar8 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
          local_70 = FUN_41ad8038((fVar9 / fVar11) * fVar8);
        }
      }
      else if (iVar3 == 0) {
        fVar11 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
        fVar9 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
        fVar8 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
        local_6c = FUN_41ad8038((fVar11 / fVar9) * fVar8);
      }
    }
    pQVar5 = (QAbstractTextDocumentLayout *)QTextDocument::documentLayout((QTextDocument *)param_2);
    iVar1 = QAbstractTextDocumentLayout::paintDevice(pQVar5);
    if (iVar1 == 0) {
LAB_41b42fe4:
      fVar8 = 1.0;
    }
    else {
      iVar2 = QPixmap::isNull((QPixmap *)aQStack_68);
      if (iVar2 != 0) {
        FUN_41b42b24((QPixmap *)&local_50,param_2,aQStack_78);
        FUN_41aee0e2(aQStack_68,(QPixmap *)&local_50);
        QPixmap::~QPixmap((QPixmap *)&local_50);
      }
      iVar2 = QPixmap::isNull((QPixmap *)aQStack_68);
      if (iVar2 != 0) goto LAB_41b42fe4;
      uVar4 = FUN_41b137e4(iVar1);
      uVar6 = qt_defaultDpi();
      fVar8 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      fVar11 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
      fVar8 = fVar8 / fVar11;
    }
    FUN_41b43140(fVar8,&local_70);
    QPixmap::~QPixmap((QPixmap *)aQStack_68);
    goto LAB_41b42ea4;
  }
  QImage::QImage(aQStack_68);
  iVar1 = QTextFormat::hasProperty((int)aQStack_78);
  QTextFormat::doubleProperty(aQStack_78,0x5010);
  iVar2 = FUN_41ad8038();
  iVar3 = QTextFormat::hasProperty((int)aQStack_78);
  QTextFormat::doubleProperty(aQStack_78,0x5011);
  local_6c = FUN_41ad8038();
  local_70 = iVar2;
  if ((iVar1 == 0) || (iVar3 == 0)) {
    FUN_41b4287c((QImage *)&local_50,param_2,aQStack_78);
    uVar4 = local_44;
    local_44 = local_5c;
    local_5c = uVar4;
    QImage::~QImage((QImage *)&local_50);
    if (iVar1 == 0) {
      uVar4 = QImage::width(aQStack_68);
      fVar8 = (float)QImage::devicePixelRatio(aQStack_68);
      fVar11 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      local_70 = (int)(fVar11 / fVar8);
    }
    if (iVar3 == 0) {
      uVar4 = QImage::height(aQStack_68);
      fVar8 = (float)QImage::devicePixelRatio(aQStack_68);
      fVar11 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      local_6c = (int)(fVar11 / fVar8);
    }
  }
  pQVar5 = (QAbstractTextDocumentLayout *)QTextDocument::documentLayout((QTextDocument *)param_2);
  iVar1 = QAbstractTextDocumentLayout::paintDevice(pQVar5);
  if (iVar1 == 0) {
LAB_41b42e94:
    fVar8 = 1.0;
  }
  else {
    iVar2 = QImage::isNull(aQStack_68);
    if (iVar2 != 0) {
      FUN_41b4287c((QImage *)&local_50,param_2,aQStack_78);
      uVar4 = local_44;
      local_44 = local_5c;
      local_5c = uVar4;
      QImage::~QImage((QImage *)&local_50);
    }
    iVar2 = QImage::isNull(aQStack_68);
    if (iVar2 != 0) goto LAB_41b42e94;
    uVar4 = FUN_41b137e4(iVar1);
    uVar6 = qt_defaultDpi();
    fVar8 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar11 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = fVar8 / fVar11;
  }
  FUN_41b43140(fVar8,&local_70);
  QImage::~QImage(aQStack_68);
LAB_41b42ea4:
  local_4c = VectorSignedToFloat(local_6c,(byte)(in_fpscr >> 0x16) & 3);
  local_50 = VectorSignedToFloat(local_70,(byte)(in_fpscr >> 0x16) & 3);
  QTextFormat::~QTextFormat(aQStack_78);
  return CONCAT44(local_4c,local_50);
}
