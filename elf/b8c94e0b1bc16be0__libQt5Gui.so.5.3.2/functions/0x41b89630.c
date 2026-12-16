// 功能：实现 begin：处理相关业务逻辑；调用 QPainter::begin、QMessageLogger::warning、FUN_41b89104、QPixmap::detach、QImage::detach，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_41b89876，根据条件分支处理。
// 名称：begin
// 地址：0x41b89630
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::begin(QPaintDevice*) */

int __thiscall QPainter::begin(QPainter *this,QPaintDevice *param_1)

{
  byte bVar1;
  QPixmap *pQVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  QPainterState *this_00;
  int iVar6;
  QPaintDevice *pQVar7;
  char *pcVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (*(short *)(param_1 + 4) != 0) {
    local_3c = 1;
    local_38 = 0x6ad;
    local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_30 = "bool QPainter::begin(QPaintDevice*)";
    local_2c = "default";
    QMessageLogger::warning
              ((char *)&local_3c,
               "QPainter::begin: A paint device can only be painted by one painter at a time.");
    return 0;
  }
  if (*(int *)(*(int *)this + 0x58) != 0) {
    local_3c = 1;
    local_38 = 0x6b2;
    local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_30 = "bool QPainter::begin(QPaintDevice*)";
    local_2c = "default";
    QMessageLogger::warning((char *)&local_3c,"QPainter::begin: Painter already active");
    return 0;
  }
  local_4c = FUN_41b89104();
  if (local_4c != 0) {
    return local_4c;
  }
  iVar12 = *(int *)this;
  pcVar10 = *(code **)(*(int *)param_1 + 0x18);
  *(QPaintDevice **)(iVar12 + 0x50) = param_1;
  *(QPaintDevice **)(iVar12 + 0x54) = param_1;
  local_48 = local_4c;
  pQVar2 = (QPixmap *)(*pcVar10)(param_1,&local_4c);
  if (pQVar2 != (QPixmap *)0x0) {
    param_1 = (QPaintDevice *)pQVar2;
  }
  iVar3 = (**(code **)(*(int *)param_1 + 8))(param_1);
  if (iVar3 == 2) {
    QPixmap::detach((QPixmap *)param_1);
  }
  else {
    iVar3 = (**(code **)(*(int *)param_1 + 8))(param_1);
    if (iVar3 == 3) {
      QImage::detach((QImage *)param_1);
    }
  }
  piVar4 = (int *)(**(code **)(*(int *)param_1 + 0xc))(param_1);
  *(int **)(iVar12 + 0x58) = piVar4;
  if (piVar4 == (int *)0x0) {
    local_3c = 1;
    local_38 = 0x6d0;
    local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_30 = "bool QPainter::begin(QPaintDevice*)";
    local_2c = "default";
    uVar5 = (**(code **)(*(int *)param_1 + 8))(param_1);
    QMessageLogger::warning
              ((char *)&local_3c,"QPainter::begin: Paint device returned engine == 0, type: %d",
               uVar5);
    return 0;
  }
  bVar1 = *(byte *)(piVar4 + 3);
  *(QPaintDevice **)(iVar12 + 0x4c) = param_1;
  piVar13 = (int *)0x0;
  if ((bVar1 & 4) != 0) {
    piVar13 = piVar4;
  }
  *(int **)(iVar12 + 0x60) = piVar13;
  if (*(int *)(iVar12 + 0x5c) != 0) {
    *(int **)(*(int *)(iVar12 + 0x5c) + 0x14) = piVar13;
  }
  if (piVar13 == (int *)0x0) {
    this_00 = operator_new(0x104);
    QPainterState::QPainterState(this_00);
  }
  else {
    this_00 = (QPainterState *)(**(code **)(*piVar13 + 0x58))(piVar13,0);
  }
  *(undefined4 *)(iVar12 + 8) = this_00;
  *(QPainter **)(this_00 + 0xf0) = this;
  FUN_41b8f0f0(iVar12 + 0xc,(undefined4 *)(iVar12 + 8));
  fVar15 = (float)VectorSignedToFloat(-local_48,(byte)(in_fpscr >> 0x16) & 3);
  fVar14 = (float)VectorSignedToFloat(-local_4c,(byte)(in_fpscr >> 0x16) & 3);
  QTransform::translate((QTransform *)(*(int *)(iVar12 + 8) + 0x98),fVar14,fVar15);
  iVar3 = *(int *)(iVar12 + 8);
  piVar4 = *(int **)(iVar12 + 0x60);
  *(undefined4 *)(iVar3 + 8) = 0;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  if (piVar4 == (int *)0x0) {
    *(int *)(*(int *)(iVar12 + 0x58) + 4) = iVar3 + 4;
  }
  else {
    (**(code **)(*piVar4 + 0xb4))();
  }
  iVar3 = (**(code **)(*(int *)param_1 + 8))(param_1);
  if (iVar3 == 2) {
    iVar3 = QPixmap::isNull((QPixmap *)param_1);
    if (iVar3 == 0) {
      iVar3 = QPixmap::depth((QPixmap *)param_1);
LAB_41b89876:
      if (iVar3 == 1) {
        iVar6 = *(int *)(iVar12 + 8);
        QColor::QColor((QColor *)&local_3c,1);
        QPen::QPen((QPen *)&local_44,(QColor *)&local_3c);
        iVar3 = *(int *)(iVar6 + 0x20);
        *(int *)(iVar6 + 0x20) = local_44;
        local_44 = iVar3;
        QPen::~QPen((QPen *)&local_44);
        iVar6 = *(int *)(iVar12 + 8);
        QBrush::QBrush((QBrush *)&local_3c,0,1);
        iVar3 = *(int *)(iVar6 + 0x24);
        *(int *)(iVar6 + 0x24) = local_3c;
        local_3c = iVar3;
        QBrush::~QBrush((QBrush *)&local_3c);
      }
      goto LAB_41b897ba;
    }
    local_38 = 0x6ef;
    pcVar8 = "QPainter::begin: Cannot paint on a null pixmap";
  }
  else {
    if (iVar3 != 3) {
LAB_41b897ba:
      iVar3 = *(int *)(iVar12 + 8);
      if (*(int *)(iVar3 + 0xcc) == 0) {
        *(undefined4 *)(iVar3 + 0xdc) = 0x400;
        *(undefined4 *)(iVar3 + 0xe0) = 0x400;
        *(undefined4 *)(iVar3 + 0xcc) = 0x400;
        *(undefined4 *)(iVar3 + 0xd0) = 0x400;
      }
      QPaintEngine::setPaintDevice(*(QPaintEngine **)(iVar12 + 0x58),param_1);
      iVar3 = (**(code **)(**(int **)(iVar12 + 0x58) + 8))(*(int **)(iVar12 + 0x58),param_1);
      if (iVar3 != 0) {
        piVar4 = *(int **)(iVar12 + 0x50);
        *(byte *)(*(int *)(iVar12 + 0x58) + 0xc) = *(byte *)(*(int *)(iVar12 + 0x58) + 0xc) | 1;
        iVar6 = (**(code **)(*piVar4 + 8))();
        if (iVar6 == 1) {
          initFrom(this,*(QPaintDevice **)(iVar12 + 0x50));
        }
        else {
          iVar11 = *(int *)(iVar12 + 8);
          *(undefined4 *)(iVar11 + 0xf4) = 2;
          pQVar7 = (QPaintDevice *)device(this);
          QFont::QFont((QFont *)&local_3c,(QFont *)(iVar11 + 0x18),pQVar7);
          iVar6 = *(int *)(iVar11 + 0x10);
          *(int *)(iVar11 + 0x10) = local_3c;
          iVar9 = *(int *)(iVar11 + 0x14);
          *(int *)(iVar11 + 0x14) = local_38;
          local_3c = iVar6;
          local_38 = iVar9;
          QFont::operator=((QFont *)(iVar11 + 0x18),(QFont *)(iVar11 + 0x10));
          QFont::~QFont((QFont *)&local_3c);
        }
        QPaintEngine::systemRect();
        iVar6 = *(int *)(iVar12 + 8);
        if (((int)local_34 < local_3c) || ((int)local_30 < local_38)) {
          uVar5 = (**(code **)(*(int *)param_1 + 0x10))(param_1,1);
          pcVar10 = *(code **)(*(int *)param_1 + 0x10);
          *(undefined4 *)(iVar6 + 0xdc) = uVar5;
          iVar9 = *(int *)(iVar12 + 8);
          *(undefined4 *)(iVar9 + 0xcc) = uVar5;
          uVar5 = (*pcVar10)(param_1,2);
          iVar6 = *(int *)(iVar12 + 8);
          *(undefined4 *)(iVar9 + 0xe0) = uVar5;
          *(undefined4 *)(iVar6 + 0xd0) = uVar5;
        }
        else {
          iVar9 = ((int)local_34 - local_3c) + 1;
          iVar11 = ((int)local_30 - local_38) + 1;
          *(int *)(iVar6 + 0xdc) = iVar9;
          *(int *)(iVar6 + 0xcc) = iVar9;
          *(int *)(iVar6 + 0xe0) = iVar11;
          *(int *)(iVar6 + 0xd0) = iVar11;
        }
        (**(code **)(**(int **)(iVar12 + 0x58) + 0x50))(&local_44);
        fVar15 = (float)VectorSignedToFloat(-local_40,(byte)(in_fpscr >> 0x16) & 3);
        fVar14 = (float)VectorSignedToFloat(-local_44,(byte)(in_fpscr >> 0x16) & 3);
        QTransform::translate((QTransform *)(*(int *)(iVar12 + 8) + 0x98),fVar14,fVar15);
        iVar6 = FUN_41b8ed76(*(int *)(iVar12 + 8) + 0x98);
        if (iVar6 != 0) {
          FUN_41b8644c(iVar12);
        }
        iVar6 = *(int *)(iVar12 + 8);
        iVar12 = *(int *)(iVar12 + 0x4c);
        *(undefined4 *)(iVar6 + 0x38) = 2;
        *(short *)(iVar12 + 4) = *(short *)(iVar12 + 4) + 1;
        *(undefined4 *)(iVar6 + 0xfc) = 0;
        return iVar3;
      }
      local_3c = 1;
      local_38 = 0x718;
      local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
      local_30 = "bool QPainter::begin(QPaintDevice*)";
      local_2c = "default";
      QMessageLogger::warning((char *)&local_3c,"QPainter::begin(): Returned false");
      if ((int)((uint)*(byte *)(*(int *)(iVar12 + 0x58) + 0xc) << 0x1f) < 0) {
        end(this);
        return 0;
      }
      goto LAB_41b89868;
    }
    iVar3 = QImage::isNull((QImage *)param_1);
    if (iVar3 == 0) {
      iVar3 = QImage::format((QImage *)param_1);
      if (iVar3 == 3) {
        local_3c = 1;
        local_38 = 0x704;
        local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp"
        ;
        local_30 = "bool QPainter::begin(QPaintDevice*)";
        local_2c = "default";
        QMessageLogger::warning
                  ((char *)&local_3c,
                   "QPainter::begin: Cannot paint on an image with the QImage::Format_Indexed8 format"
                  );
        FUN_41b8865c(iVar12);
        return 0;
      }
      iVar3 = QImage::depth((QImage *)param_1);
      goto LAB_41b89876;
    }
    local_38 = 0x6ff;
    pcVar8 = "QPainter::begin: Cannot paint on a null image";
  }
  local_2c = "default";
  local_30 = "bool QPainter::begin(QPaintDevice*)";
  local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
  local_3c = 1;
  QMessageLogger::warning((char *)&local_3c,pcVar8);
LAB_41b89868:
  FUN_41b8865c(iVar12);
  return 0;
}
