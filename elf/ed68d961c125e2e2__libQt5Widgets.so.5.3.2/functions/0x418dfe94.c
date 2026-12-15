// 功能：QLabel：处理重绘事件。
// 名称：paintEvent
// 地址：0x418dfe94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::paintEvent(QPaintEvent*) */

void QLabel::paintEvent(QPaintEvent *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  QPixmap *this;
  undefined4 uVar4;
  void *pvVar5;
  QPixmap *pQVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  uint uVar10;
  int extraout_s0;
  int extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  QPainter aQStack_b4 [4];
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  QArrayData *local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  QArrayData *local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  int local_7c;
  int local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  undefined4 *local_5c;
  int local_58;
  int local_54;
  QPalette aQStack_34 [16];

  iVar8 = *(int *)(param_1 + 4);
  piVar1 = (int *)QWidget::style((QWidget *)param_1);
  QPainter::QPainter(aQStack_b4,(QPaintDevice *)(param_1 + 8));
  QFrame::drawFrame((QFrame *)param_1,aQStack_b4);
  QWidget::contentsRect();
  iVar7 = *(int *)(iVar8 + 0x13c);
  local_b0 = local_b0 + iVar7;
  local_ac = local_ac + iVar7;
  local_a8 = local_a8 - iVar7;
  local_a4 = local_a4 - iVar7;
  if ((int)((uint)*(byte *)(iVar8 + 0x15c) << 0x1b) < 0) {
    uVar2 = FUN_418deb60(iVar8);
  }
  else {
    uVar2 = QWidget::layoutDirection();
  }
  uVar3 = QStyle::visualAlignment(uVar2,*(undefined2 *)(iVar8 + 0x158));
  iVar7 = FUN_4186e0fe(iVar8 + 0x150);
  if (iVar7 == 0) {
    if ((int)((uint)*(byte *)(iVar8 + 0x15c) << 0x1b) < 0) {
      FUN_418defc0(iVar8);
      local_78 = extraout_s0;
      local_74 = extraout_s1;
      local_70 = extraout_s2;
      local_6c = extraout_s3;
      QRectF::toAlignedRect();
      FUN_41876aaa(&local_a0,(QStyleOption *)&local_58);
      QStyleOption::QStyleOption((QStyleOption *)&local_58,1,0);
      QStyleOption::init((QStyleOption *)&local_58,(QWidget *)param_1);
      iVar7 = QMetaObject::cast((QObject *)&PTR_PTR_41a28e20);
      if (iVar7 != 0) {
        FUN_418ae128(iVar7,param_1,(QStyleOption *)&local_58);
      }
      if (*(int *)(iVar8 + 0x164) == 0) {
        iVar7 = FUN_418deb60(iVar8);
        if (iVar7 == 0) {
          uVar10 = 0x20000;
        }
        else {
          uVar10 = 0x40000;
        }
        uVar10 = uVar10 | uVar3;
        if ((int)((uint)*(byte *)(iVar8 + 0x15c) << 0x1a) < 0) {
          iVar7 = (**(code **)(*piVar1 + 0x78))(piVar1,0x29,(QStyleOption *)&local_58,param_1,0);
          if (iVar7 == 0) {
            uVar10 = uVar10 | 0x8800;
          }
          else {
            uVar10 = uVar10 | 0x800;
          }
        }
        pcVar9 = *(code **)(*piVar1 + 0x4c);
        FUN_418910dc(&local_78,&local_a0);
        uVar2 = QWidget::isEnabled();
        uVar4 = QWidget::foregroundRole((QWidget *)param_1);
        (*pcVar9)(piVar1,aQStack_b4,&local_78,uVar10,aQStack_34,uVar2,iVar8 + 0x140,uVar4);
      }
      else {
        FUN_418decfc();
        local_78 = -1;
        QPalette::QPalette((QPalette *)&local_74);
        local_6c = 0;
        local_68 = 0;
        local_64 = 0;
        local_60 = 0;
        local_5c = &QArrayData::shared_null;
        QPalette::operator=((QPalette *)&local_74,aQStack_34);
        iVar7 = QWidget::foregroundRole((QWidget *)param_1);
        if ((iVar7 != 6) && (iVar7 = QWidget::isEnabled(), iVar7 != 0)) {
          uVar2 = QWidget::foregroundRole((QWidget *)param_1);
          piVar1 = (int *)QPalette::brush((QPalette *)&local_74,4,uVar2);
          QBrush::QBrush((QBrush *)&local_90,*piVar1 + 8,1);
          QPalette::setBrush((QPalette *)&local_74,5,6,(QBrush *)&local_90);
          QBrush::~QBrush((QBrush *)&local_90);
        }
        QPainter::save();
        local_90 = local_a0;
        local_8c = local_9c;
        QPainter::translate((QPointF *)aQStack_b4);
        local_88 = local_98;
        local_90 = (QArrayData *)((float)local_a0 - (float)local_a0);
        local_84 = local_94;
        local_8c = local_9c - local_9c;
        QPainter::setClipRect(aQStack_b4,(QBrush *)&local_90,1);
        QWidgetTextControl::setPalette
                  (*(QWidgetTextControl **)(iVar8 + 0x164),(QPalette *)&local_74);
        local_90 = (QArrayData *)0x0;
        local_8c = 0.0;
        local_88 = 0;
        local_84 = 0;
        QWidgetTextControl::drawContents
                  (*(QPainter **)(iVar8 + 0x164),(QRectF *)aQStack_b4,(QWidget *)&local_90);
        QPainter::restore();
        FUN_418e053a(&local_78);
      }
      QStyleOption::~QStyleOption((QStyleOption *)&local_58);
      goto LAB_418e00e0;
    }
    if ((*(int *)(iVar8 + 0x144) == 0) || (iVar7 = QPixmap::isNull(), iVar7 != 0))
    goto LAB_418e00e0;
    this = (QPixmap *)&local_90;
    QPixmap::QPixmap(this);
    if ((*(byte *)(iVar8 + 0x15c) & 1) == 0) {
      pQVar6 = *(QPixmap **)(iVar8 + 0x144);
    }
    else {
      if (*(int *)(iVar8 + 0x148) == 0) {
LAB_418e01b4:
        if (*(int *)(iVar8 + 0x14c) == 0) {
          pvVar5 = operator_new(0x10);
          QPixmap::toImage();
          *(void **)(iVar8 + 0x14c) = pvVar5;
        }
        if (*(int **)(iVar8 + 0x148) != (int *)0x0) {
          (**(code **)(**(int **)(iVar8 + 0x148) + 4))();
        }
        uVar2 = *(undefined4 *)(iVar8 + 0x14c);
        FUN_41876a52(&local_78,&local_b0);
        QImage::scaled((QImage *)&local_58,uVar2,&local_78,0,1);
        pvVar5 = operator_new(0x18);
        QPixmap::fromImageInPlace(pvVar5,(QImage *)&local_58,0);
        *(void **)(iVar8 + 0x148) = pvVar5;
        QImage::~QImage((QImage *)&local_58);
      }
      else {
        QPixmap::size();
        FUN_41876a52((QImage *)&local_58,&local_b0);
        if ((local_78 != local_58) || (local_74 != local_54)) goto LAB_418e01b4;
      }
      pQVar6 = *(QPixmap **)(iVar8 + 0x148);
    }
    QPixmap::operator=(this,pQVar6);
    QStyleOption::QStyleOption((QStyleOption *)&local_58,1,0);
    QStyleOption::init((QStyleOption *)&local_58,(QWidget *)param_1);
    iVar7 = QWidget::isEnabled();
    if (iVar7 == 0) {
      (**(code **)(*piVar1 + 0x84))((QPixmap *)&local_78,piVar1,1,this,(QImage *)&local_58);
      uVar2 = local_6c;
      local_6c = local_84;
      local_84 = uVar2;
      if (local_64 == 3) {
        local_7c = local_64;
        QPixmap::colorTable();
        QPixmap::setColorTable(this,&local_a0);
        iVar7 = FUN_4186e0b6(local_a0);
        if (iVar7 == 0) {
          QArrayData::deallocate(local_a0,4,4);
        }
      }
      QPixmap::~QPixmap((QPixmap *)&local_78);
    }
    (**(code **)(*piVar1 + 0x50))(piVar1,aQStack_b4,&local_b0,uVar3,this);
    QStyleOption::~QStyleOption((QStyleOption *)&local_58);
  }
  else {
    this = (QPixmap *)&local_58;
    pcVar9 = *(code **)(*piVar1 + 0x50);
    if ((*(byte *)(iVar8 + 0x15c) & 1) == 0) {
      QMovie::currentPixmap();
      (*pcVar9)(piVar1,aQStack_b4,&local_b0,uVar3,this);
    }
    else {
      QMovie::currentPixmap();
      FUN_41876a52(&local_90,&local_b0);
      QPixmap::scaled(this,(QPixmap *)&local_78,&local_90,0,0);
      (*pcVar9)(piVar1,aQStack_b4,&local_b0,uVar3,this);
      QPixmap::~QPixmap(this);
      this = (QPixmap *)&local_78;
    }
  }
  QPixmap::~QPixmap(this);
LAB_418e00e0:
  QPainter::~QPainter(aQStack_b4);
  return;
}
