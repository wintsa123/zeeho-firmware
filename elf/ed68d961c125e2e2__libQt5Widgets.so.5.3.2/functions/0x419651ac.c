// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 block、operator_new、QGraphicsProxyWidget::QGraphicsProxyWidget、FUN_4186e0fe、QObject::disconnect，使用字符串 "2destroyed()"，根据条件分支处理，包含循环遍历。
// 名称：FUN_419651ac
// 地址：0x419651ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41965156) */
/* WARNING: Removing unreachable block (ram,0x41965164) */

void FUN_419651ac(int param_1,QWidget *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  QObject *pQVar2;
  int iVar3;
  QWidget *pQVar4;
  int iVar5;
  QWidgetPrivate *this;
  QStyle *pQVar6;
  QGraphicsProxyWidget *pQVar7;
  int *piVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  QObject *this_00;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  QGraphicsItem *pQVar15;
  QGraphicsLayoutItem *this_01;
  uint in_fpscr;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iStack_60;
  int iStack_5c;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  QArrayData *pQStack_3c;
  int iStack_38;
  int *piStack_34;
  int *piStack_30;
  char *pcStack_2c;
  undefined4 uStack_18;

  if ((*(int *)(*(int *)(param_2 + 4) + 0x40) != 0) &&
     (*(int *)(*(int *)(*(int *)(param_2 + 4) + 0x40) + 8) != 0)) {
    return;
  }
  uVar12 = *(undefined4 *)(param_1 + 0xb4);
  uVar14 = *(undefined4 *)(*(int *)(param_2 + 0x14) + 8);
  uStack_18 = param_4;
  pQVar7 = operator_new(0x18);
  QGraphicsProxyWidget::QGraphicsProxyWidget(pQVar7,uVar12,uVar14);
  piVar8 = *(int **)(pQVar7 + 0xc);
  this_00 = (QObject *)piVar8[0x2d];
  if (this_00 != (QObject *)0x0) {
    this_00 = this_00 + -8;
  }
  piVar13 = piVar8 + 0x3f;
  pQVar2 = (QObject *)FUN_4186e0fe(piVar13,param_2,0,uStack_18);
  if (param_2 == (QWidget *)pQVar2) {
    return;
  }
  if (pQVar2 == (QObject *)0x0) {
    if (param_2 == (QWidget *)0x0) {
      return;
    }
  }
  else {
    pQVar15 = (QGraphicsItem *)(this_00 + 8);
    QObject::disconnect(pQVar2,"2destroyed()",this_00,"1_q_removeWidgetSlot()");
    pQVar2 = (QObject *)FUN_4186e0fe(piVar13);
    QObject::removeEventFilter(pQVar2);
    uVar12 = FUN_4186e0fe(piVar13);
    QWidget::setAttribute(uVar12,0x67,0);
    iVar3 = FUN_4186e0fe(piVar13);
    iVar9 = piVar8[0x35];
    *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 0x40) + 8) = 0;
    (**(code **)(*piVar8 + 0x14))(piVar8,iVar9);
    (**(code **)(*piVar8 + 0x18))(piVar8,piVar8[0x32]);
    pQVar4 = (QWidget *)FUN_4186e0fe(piVar13);
    QWidget::update(pQVar4);
    QGraphicsItem::childItems();
    FUN_419602ea((QRectF *)&pQStack_3c,&iStack_44);
    FUN_4195fe68(&iStack_44);
    for (; (iStack_38 == 0 && (piStack_34 != piStack_30)); piStack_34 = piStack_34 + 1) {
      iVar3 = *piStack_34;
      pQVar7 = (QGraphicsProxyWidget *)(iVar3 + -8);
      iStack_38 = 1;
      do {
        iVar9 = (**(code **)(**(int **)(iVar3 + 4) + 0x1c))();
        if (iVar9 != 0) {
          iVar9 = QGraphicsProxyWidget::widget(pQVar7);
          do {
            iVar11 = iVar9;
            iVar9 = *(int *)(*(int *)(iVar11 + 4) + 8);
            if (iVar9 == 0) break;
            iVar5 = FUN_4186e0fe(piVar13);
          } while (iVar11 != iVar5);
          iVar9 = QGraphicsProxyWidget::widget(pQVar7);
          if ((iVar9 != 0) && (iVar9 = FUN_4186e0fe(piVar13), iVar11 == iVar9)) {
            QGraphicsProxyWidget::setWidget(pQVar7,(QWidget *)0x0);
            (**(code **)(*(int *)(iVar3 + -8) + 0x10))(pQVar7);
          }
        }
        iStack_38 = iStack_38 + -1;
      } while (iStack_38 != 0);
      iStack_38 = 0;
    }
    iStack_38 = iStack_38 + 1;
    FUN_4195fe68((QRectF *)&pQStack_3c);
    FUN_4186e10c(piVar13,0);
    QGraphicsItem::unsetCursor(pQVar15);
    QGraphicsItem::setAcceptHoverEvents(pQVar15,false);
    if (param_2 == (QWidget *)0x0) {
      pQStack_3c = (QArrayData *)0x0;
      iStack_38 = 0;
      piStack_34 = (int *)0x0;
      piStack_30 = (int *)0x0;
      QGraphicsItem::update(pQVar15,(QRectF *)&pQStack_3c);
      return;
    }
  }
  this = *(QWidgetPrivate **)(param_2 + 4);
  if ((*(int *)(*(int *)(param_2 + 0x14) + 8) << 0x1f < 0) ||
     ((iVar3 = *(int *)(*(int *)(*(int *)(this + 8) + 4) + 0x40), iVar3 != 0 &&
      (*(int *)(iVar3 + 8) != 0)))) {
    iVar3 = *(int *)(this + 0x40);
    if (iVar3 == 0) {
      QWidgetPrivate::createExtra(this);
      iVar3 = *(int *)(*(int *)(param_2 + 4) + 0x40);
    }
    if (*(QObject **)(iVar3 + 8) == (QObject *)0x0) {
      *(QObject **)(iVar3 + 8) = this_00;
      QWidget::setAttribute(param_2,0x67,1);
      pQVar15 = (QGraphicsItem *)(this_00 + 8);
      QWidget::ensurePolished(param_2);
      QWidget::setAttribute(param_2,0x4c,0);
      QGraphicsItem::setAcceptHoverEvents(pQVar15,true);
      iVar3 = FUN_418739be(param_2,9);
      if (iVar3 != 0) {
        QGraphicsWidget::setAttribute(this_00,9,1);
      }
      iVar3 = FUN_418739be(param_2,4);
      if (iVar3 != 0) {
        QGraphicsWidget::setAttribute(this_00,4,1);
      }
      FUN_4186e10c(piVar13,param_2);
      *(undefined1 *)(piVar8 + 0x47) = 0xaa;
      iVar3 = FUN_418739be(param_2,0x10);
      if (iVar3 == 0) {
        QWidget::show(param_2);
      }
      iVar3 = FUN_418739be(param_2,0x26);
      if (iVar3 != 0) {
        FUN_4186e0fe(piVar13);
        QWidget::cursor();
        QGraphicsItem::setCursor(pQVar15,(QCursor *)&pQStack_3c);
        QCursor::~QCursor((QCursor *)&pQStack_3c);
      }
      bVar1 = (bool)QWidget::isEnabled();
      QGraphicsItem::setEnabled(pQVar15,bVar1);
      bVar1 = (bool)FUN_418739be(param_2,0xf);
      QGraphicsItem::setVisible(pQVar15,bVar1);
      uVar12 = QWidget::layoutDirection();
      QGraphicsWidget::setLayoutDirection((QGraphicsWidget *)this_00,uVar12);
      iVar3 = FUN_418739be(param_2,0x56);
      if (iVar3 != 0) {
        pQVar4 = (QWidget *)FUN_4186e0fe(piVar13);
        pQVar6 = (QStyle *)QWidget::style(pQVar4);
        QGraphicsWidget::setStyle((QGraphicsWidget *)this_00,pQVar6);
      }
      (**(code **)(*piVar8 + 0x14))(piVar8,piVar8[0x35]);
      (**(code **)(*piVar8 + 0x18))(piVar8,piVar8[0x32]);
      iVar3 = FUN_418739be(param_2,0x2a);
      if (iVar3 == 0) {
        QWidget::adjustSize();
      }
      QWidget::getContentsMargins(param_2,&iStack_54,&iStack_50,&iStack_4c,&iStack_48);
      fVar19 = (float)VectorSignedToFloat(iStack_48,(byte)(in_fpscr >> 0x16) & 3);
      fVar18 = (float)VectorSignedToFloat(iStack_4c,(byte)(in_fpscr >> 0x16) & 3);
      fVar17 = (float)VectorSignedToFloat(iStack_50,(byte)(in_fpscr >> 0x16) & 3);
      fVar16 = (float)VectorSignedToFloat(iStack_54,(byte)(in_fpscr >> 0x16) & 3);
      QGraphicsWidget::setContentsMargins((QGraphicsWidget *)this_00,fVar16,fVar17,fVar18,fVar19);
      QWidget::windowTitle();
      QGraphicsWidget::setWindowTitle((QGraphicsWidget *)this_00,(QString *)&pQStack_3c);
      iVar3 = FUN_4186e0b6(pQStack_3c);
      if (iVar3 == 0) {
        QArrayData::deallocate(pQStack_3c,2,4);
      }
      this_01 = (QGraphicsLayoutItem *)(this_00 + 0x10);
      pQStack_3c = (QArrayData *)QWidget::sizePolicy(param_2);
      QGraphicsLayoutItem::setSizePolicy(this_01,(QSizePolicy *)&pQStack_3c);
      QWidget::minimumSize();
      if (iStack_40 == 0 && iStack_44 == 0) {
        pQStack_3c = (QArrayData *)0xbf800000;
        iStack_38 = -0x40800000;
      }
      else {
        FUN_4196620c((QCursor *)&pQStack_3c,&iStack_44);
      }
      QGraphicsLayoutItem::setMinimumSize(this_01,(QSizeF *)&pQStack_3c);
      QWidget::maximumSize();
      if (iStack_5c == 0 && iStack_60 == 0) {
        pQStack_3c = (QArrayData *)0xbf800000;
        iStack_38 = -0x40800000;
      }
      else {
        FUN_4196620c((QCursor *)&pQStack_3c,&iStack_44);
      }
      QGraphicsLayoutItem::setMaximumSize(this_01,(QSizeF *)&pQStack_3c);
      FUN_419647de(piVar8);
      FUN_4196467e(piVar8);
      QObject::installEventFilter((QObject *)param_2);
      QObject::connect((QCursor *)&pQStack_3c,param_2,"2destroyed()",this_00,
                       "1_q_removeWidgetSlot()",0);
      QMetaObject::Connection::~Connection((Connection *)&pQStack_3c);
      *(undefined1 *)(piVar8 + 0x47) = 0;
      return;
    }
    if (*(QObject **)(iVar3 + 8) == this_00) {
      return;
    }
    iStack_38 = 0x272;
    pcVar10 = "QGraphicsProxyWidget::setWidget: cannot embed widget %p; already embedded";
  }
  else {
    iStack_38 = 0x262;
    pcVar10 =
    "QGraphicsProxyWidget::setWidget: cannot embed widget %p which is not a toplevel widget, and is not a child of an embedded widget"
    ;
  }
  pcStack_2c = "default";
  piStack_30 = (int *)0x419b91cd;
  piStack_34 = (int *)0x419b9169;
  pQStack_3c = (QArrayData *)0x1;
  QMessageLogger::warning((char *)&pQStack_3c,pcVar10,param_2);
  return;
}
