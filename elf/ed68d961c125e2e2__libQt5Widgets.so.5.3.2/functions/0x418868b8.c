// 功能：QWidgetPrivate：绘制 Widget。
// 名称：drawWidget
// 地址：0x418868b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::drawWidget(QPaintDevice*, QRegion const&, QPoint const&, int, QPainter*,
   QWidgetBackingStore*) */

void __thiscall
QWidgetPrivate::drawWidget
          (QWidgetPrivate *this,QPaintDevice *param_1,QRegion *param_2,QPoint *param_3,int param_4,
          QPainter *param_5,QWidgetBackingStore *param_6)

{
  int iVar1;
  int iVar2;
  QRegion *this_00;
  QTransform *pQVar3;
  QPaintDevice *pQVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  QBrush *pQVar8;
  char *pcVar9;
  undefined4 uVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  QWidget *this_01;
  QList *pQVar15;
  int iVar16;
  uint in_fpscr;
  QRegion aQStack_70 [4];
  QPainter aQStack_6c [4];
  int local_68;
  QPaintDevice *local_64;
  QPaintDevice *pQStack_60;
  QPaintDevice *local_5c;
  QPaintDevice *local_58;
  char *local_54;
  char *local_50;
  QPaintDevice *local_4c;
  QPaintDevice *pQStack_48;
  char *local_44;
  char *local_40;
  char *local_3c;
  QPainter *pQStack_38;
  QWidgetBackingStore *local_34;
  QPainter *local_30;

  iVar1 = QRegion::isEmpty();
  if (iVar1 != 0) {
    return;
  }
  uVar12 = param_4 & 1;
  iVar1 = paintOnScreen(this);
  this_01 = *(QWidget **)(this + 4);
  if ((*(QGraphicsEffect **)(this + 0x68) != (QGraphicsEffect *)0x0) &&
     (iVar2 = QGraphicsEffect::isEnabled(*(QGraphicsEffect **)(this + 0x68)), iVar2 != 0)) {
    iVar16 = *(int *)(*(int *)(*(int *)(*(int *)(this + 0x68) + 4) + 0x40) + 4);
    iVar2 = *(int *)(iVar16 + 0x58);
    if (iVar2 == 0) {
      local_4c = param_1;
      QRegion::QRegion((QRegion *)&pQStack_48,param_2);
      local_44 = *(char **)param_3;
      local_40 = *(char **)(param_3 + 4);
      local_3c = (char *)param_4;
      pQStack_38 = param_5;
      local_34 = param_6;
      *(QPaintDevice ***)(iVar16 + 0x58) = &local_4c;
      if (param_5 == (QPainter *)0x0) {
        local_30 = (QPainter *)iVar2;
        FUN_41876aee((QRegion *)&local_5c,param_2,param_3);
        setSystemClip(this,param_1,(QRegion *)&local_5c);
        QRegion::~QRegion((QRegion *)&local_5c);
        QPainter::QPainter((QPainter *)&local_64,param_1);
        local_5c = (QPaintDevice *)
                   VectorSignedToFloat(*(undefined4 *)param_3,(byte)(in_fpscr >> 0x16) & 3);
        local_58 = (QPaintDevice *)
                   VectorSignedToFloat(*(undefined4 *)(param_3 + 4),(byte)(in_fpscr >> 0x16) & 3);
        QPainter::translate((QPointF *)&local_64);
        local_30 = (QPainter *)&local_64;
        (**(code **)(**(int **)(this + 0x68) + 0x34))(*(int **)(this + 0x68),(QPainter *)&local_64);
        QRegion::QRegion((QRegion *)&local_5c);
        setSystemClip(this,param_1,(QRegion *)&local_5c);
        QRegion::~QRegion((QRegion *)&local_5c);
        QPainter::~QPainter((QPainter *)&local_64);
      }
      else {
        local_30 = param_5;
        pQVar3 = (QTransform *)QPainter::worldTransform();
        iVar2 = QTransform::operator!=(pQVar3,(QTransform *)(iVar16 + 0x5c));
        if (iVar2 != 0) {
          FUN_4198ed1c(iVar16,2);
          pQVar3 = (QTransform *)QPainter::worldTransform();
          QTransform::operator=((QTransform *)(iVar16 + 0x5c),pQVar3);
        }
        QPainter::save();
        local_5c = (QPaintDevice *)
                   VectorSignedToFloat(*(undefined4 *)param_3,(byte)(in_fpscr >> 0x16) & 3);
        local_58 = (QPaintDevice *)
                   VectorSignedToFloat(*(undefined4 *)(param_3 + 4),(byte)(in_fpscr >> 0x16) & 3);
        QPainter::translate((QPointF *)param_5);
        (**(code **)(**(int **)(this + 0x68) + 0x34))(*(int **)(this + 0x68),param_5);
        QPainter::restore();
      }
      *(undefined4 *)(iVar16 + 0x58) = 0;
      if ((((param_6 != (QWidgetBackingStore *)0x0) && (iVar1 == 0)) && (uVar12 == 0)) &&
         ((**(int **)(this_01 + 0x14) != 0 ||
          (iVar1 = QWidget::nativeParentWidget(this_01),
          -1 < *(int *)(*(int *)(iVar1 + 0x14) + 8) << 0x1f)))) {
        FUN_41875398(param_6,param_2,this_01,param_3);
      }
      this_00 = (QRegion *)&pQStack_48;
      goto LAB_418869ce;
    }
  }
  QRegion::QRegion(aQStack_70,param_2);
  if ((uVar12 != 0) && (-1 < param_4 << 0x1c)) {
    clipRect();
    QRegion::operator&=(aQStack_70,(QRect *)&local_4c);
  }
  pQVar4 = (QPaintDevice *)(param_4 & 0x10);
  if (pQVar4 == (QPaintDevice *)0x0) {
    iVar2 = *(int *)(this_01 + 0x14);
    local_44 = (char *)(*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10));
    local_40 = (char *)(*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14));
    local_4c = pQVar4;
    pQStack_48 = pQVar4;
    subtractOpaqueChildren(this,aQStack_70,(QRect *)&local_4c);
  }
  iVar2 = QRegion::isEmpty();
  if (iVar2 == 0) {
    if ((iVar1 == 0) || (pQVar4 = (QPaintDevice *)(param_4 & 2), pQVar4 != (QPaintDevice *)0x0)) {
      iVar2 = FUN_418739be(this_01,0x3e);
      if (iVar2 != 0) {
        local_4c = (QPaintDevice *)0x1;
        pQStack_48 = (QPaintDevice *)0x13eb;
        local_44 =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwidget.cpp";
        local_40 =
        "void QWidgetPrivate::drawWidget(QPaintDevice*, const QRegion&, const QPoint&, int, QPainter*, QWidgetBackingStore*)"
        ;
        local_3c = "default";
        QMessageLogger::warning((char *)&local_4c,"QWidget::repaint: Recursive repaint detected");
      }
      QWidget::setAttribute(this_01,0x3e,1);
      piVar5 = (int *)(**(code **)(*(int *)param_1 + 0xc))(param_1);
      if (piVar5 != (int *)0x0) {
        iVar2 = *(int *)param_3;
        iVar16 = *(int *)(param_3 + 4);
        *(QPaintDevice **)(this + 0x58) = param_1;
        *(int *)(this + 0xdc) = -iVar2;
        *(int *)(this + 0xe0) = -iVar16;
        if (param_5 == (QPainter *)0x0) {
          iVar16 = *(int *)(this_01 + 0x14);
          iVar2 = piVar5[4];
          uVar6 = *(undefined4 *)(iVar16 + 0x14);
          uVar10 = *(undefined4 *)(iVar16 + 0x18);
          uVar14 = *(undefined4 *)(iVar16 + 0x1c);
          *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar16 + 0x10);
          *(undefined4 *)(iVar2 + 0x14) = uVar6;
          *(undefined4 *)(iVar2 + 0x18) = uVar10;
          *(undefined4 *)(iVar2 + 0x1c) = uVar14;
        }
        else {
          setSystemClip(this,param_1,aQStack_70);
        }
        if ((((uVar12 == 0) && (iVar2 = QWidget::autoFillBackground(this_01), iVar2 == 0)) &&
            (iVar1 == 0)) && (iVar2 = FUN_418739be(this_01,0x5d), iVar2 == 0)) {
          if (param_5 == (QPainter *)0x0) {
LAB_41886b82:
            FUN_41876aee((QRegion *)&local_4c,aQStack_70,param_3);
            setSystemClip(this,param_1,(QRegion *)&local_4c);
            QRegion::~QRegion((QRegion *)&local_4c);
            goto LAB_41886ba0;
          }
        }
        else {
          iVar2 = FUN_418739be(this_01,4);
          if ((iVar2 == 0) && (iVar2 = FUN_418739be(this_01,9), iVar2 == 0)) {
            if (this_01 == (QWidget *)0x0) {
              pQVar4 = (QPaintDevice *)0x0;
            }
            else {
              pQVar4 = (QPaintDevice *)(this_01 + 8);
            }
            QPainter::QPainter((QPainter *)&local_4c,pQVar4);
            if ((uVar12 == 0) && (iVar1 == 0)) {
              uVar13 = 0;
            }
            else {
              uVar13 = param_4 | 1;
            }
            paintBackground(this,(QPainter *)&local_4c,aQStack_70,uVar13);
            QPainter::~QPainter((QPainter *)&local_4c);
          }
          if (param_5 == (QPainter *)0x0) goto LAB_41886b82;
LAB_41886ba0:
          if ((iVar1 != 0) || (uVar12 != 0)) goto LAB_41886c22;
        }
        if ((-1 < (int)((uint)(byte)this[0xfe] << 0x1e)) &&
           (iVar2 = FUN_418739be(this_01,0x52), iVar2 != 0)) {
          if (this_01 == (QWidget *)0x0) {
            pQVar4 = (QPaintDevice *)0x0;
          }
          else {
            pQVar4 = (QPaintDevice *)(this_01 + 8);
          }
          QPainter::QPainter((QPainter *)&local_64,pQVar4);
          uVar6 = QWidget::palette(this_01);
          piVar7 = (int *)FUN_4188a9c6(uVar6,10);
          iVar2 = *piVar7;
          local_5c = *(QPaintDevice **)(iVar2 + 8);
          local_58 = *(QPaintDevice **)(iVar2 + 0xc);
          local_54 = *(char **)(iVar2 + 0x10);
          local_50 = (char *)CONCAT22(local_50._2_2_,(short)*(undefined4 *)(iVar2 + 0x14));
          QColor::setAlphaF(0.6);
          QRegion::boundingRect();
          QPainter::fillRect((QRect *)&local_64,(QColor *)&local_4c);
          QPainter::~QPainter((QPainter *)&local_64);
        }
      }
LAB_41886c22:
      if ((int)((uint)(byte)this[0xff] << 0x1f) < 0) {
        if (this_01 == (QWidget *)0x0) {
          pQVar4 = (QPaintDevice *)0x0;
        }
        else {
          pQVar4 = (QPaintDevice *)(this_01 + 8);
        }
        QPainter::QPainter((QPainter *)&local_64,pQVar4);
        QPainter::setCompositionMode((QPainter *)&local_64,3);
        iVar2 = *(int *)(this_01 + 0x14);
        local_54 = (char *)(*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10));
        local_50 = (char *)(*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14));
        local_5c = (QPaintDevice *)0x0;
        local_58 = (QPaintDevice *)0x0;
        QColor::QColor((QColor *)&local_4c,0x13);
        QPainter::fillRect((QRect *)&local_64,(QColor *)&local_5c);
        QPainter::~QPainter((QPainter *)&local_64);
      }
      else {
        QPaintEvent::QPaintEvent((QPaintEvent *)&local_4c,aQStack_70);
        QCoreApplication::sendSpontaneousEvent((QObject *)this_01,(QEvent *)&local_4c);
        QPaintEvent::~QPaintEvent((QPaintEvent *)&local_4c);
      }
      if ((((param_6 != (QWidgetBackingStore *)0x0) && (iVar1 == 0)) && (uVar12 == 0)) &&
         ((**(int **)(this_01 + 0x14) != 0 ||
          (iVar1 = QWidget::nativeParentWidget(this_01),
          -1 < *(int *)(*(int *)(iVar1 + 0x14) + 8) << 0x1f)))) {
        FUN_41875398(param_6,aQStack_70,this_01,param_3);
      }
      if (piVar5 != (int *)0x0) {
        iVar1 = piVar5[4];
        *(undefined4 *)(this + 0x58) = 0;
        if (param_5 == (QPainter *)0x0) {
          *(undefined4 *)(iVar1 + 0x10) = 0;
          *(undefined4 *)(iVar1 + 0x14) = 0;
          *(undefined4 *)(iVar1 + 0x18) = 0xffffffff;
          *(undefined4 *)(iVar1 + 0x1c) = 0xffffffff;
        }
        else {
          *(undefined4 *)(iVar1 + 0x50) = 0;
        }
        QRegion::QRegion((QRegion *)&local_4c);
        setSystemClip(this,param_1,(QRegion *)&local_4c);
        QRegion::~QRegion((QRegion *)&local_4c);
      }
      QWidget::setAttribute(this_01,0x3e,0);
      if (*(short *)(this_01 + 0xc) != 0) {
        local_4c = (QPaintDevice *)0x1;
        pQStack_48 = (QPaintDevice *)0x143c;
        local_44 =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwidget.cpp";
        local_40 =
        "void QWidgetPrivate::drawWidget(QPaintDevice*, const QRegion&, const QPoint&, int, QPainter*, QWidgetBackingStore*)"
        ;
        local_3c = "default";
        QMessageLogger::warning
                  ((char *)&local_4c,
                   "QWidget::repaint: It is dangerous to leave painters active on a widget outside of the PaintEvent"
                  );
      }
      if ((piVar5 != (int *)0x0) && ((int)((uint)*(byte *)(piVar5 + 3) << 0x1e) < 0)) {
        (**(code **)(*piVar5 + 4))(piVar5);
      }
    }
    else if ((*(int *)(*(int *)(this_01 + 0x14) + 8) << 0x1f < 0) &&
            (piVar5 = (int *)(**(code **)(*(int *)param_1 + 0xc))(param_1), piVar5 != (int *)0x0)) {
      QPainter::QPainter(aQStack_6c,param_1);
      QPainter::setClipRegion(aQStack_6c,aQStack_70,1);
      uVar6 = QWidget::palette(this_01);
      pQVar8 = (QBrush *)FUN_4188a9c6(uVar6,10);
      QBrush::QBrush((QBrush *)&local_68,pQVar8);
      iVar1 = *(int *)(this_01 + 0x14);
      pcVar11 = (char *)(*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10));
      pcVar9 = (char *)(*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14));
      if (*(int *)(local_68 + 4) == 0x18) {
        local_5c = pQVar4;
        local_58 = pQVar4;
        local_54 = pcVar11;
        local_50 = pcVar9;
        QBrush::texture();
        local_64 = pQVar4;
        pQStack_60 = pQVar4;
        FUN_4188a9de(aQStack_6c,&local_5c,(QPixmap *)&local_4c,&local_64);
        QPixmap::~QPixmap((QPixmap *)&local_4c);
      }
      else {
        local_4c = pQVar4;
        pQStack_48 = pQVar4;
        local_44 = pcVar11;
        local_40 = pcVar9;
        QPainter::fillRect((QRect *)aQStack_6c,(QBrush *)&local_4c);
      }
      if ((int)((uint)*(byte *)(piVar5 + 3) << 0x1e) < 0) {
        (**(code **)(*piVar5 + 4))(piVar5);
      }
      QBrush::~QBrush((QBrush *)&local_68);
      QPainter::~QPainter(aQStack_6c);
    }
  }
  if ((param_4 & 4U) != 0) {
    pQVar15 = (QList *)(this + 0xc);
    iVar1 = FUN_4188ac20(pQVar15);
    if (iVar1 == 0) {
      iVar1 = FUN_4188ac06(pQVar15);
      paintSiblingsRecursive
                (this,param_1,pQVar15,iVar1 + -1,param_2,param_3,param_4 & 0xfffffffe,param_5,
                 param_6);
    }
  }
  this_00 = aQStack_70;
LAB_418869ce:
  QRegion::~QRegion(this_00);
  return;
}
