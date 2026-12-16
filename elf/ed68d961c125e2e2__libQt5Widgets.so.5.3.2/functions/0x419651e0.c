// 功能：QGraphicsProxyWidget：设置 Widget。
// 名称：setWidget
// 地址：0x419651e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::setWidget(QWidget*) */

void __thiscall QGraphicsProxyWidget::setWidget(QGraphicsProxyWidget *this,QWidget *param_1)

{
  bool bVar1;
  QObject *pQVar2;
  undefined4 uVar3;
  int iVar4;
  QWidget *pQVar5;
  int iVar6;
  QWidgetPrivate *this_00;
  QStyle *pQVar7;
  int *piVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  QObject *this_01;
  int *piVar12;
  QGraphicsItem *pQVar13;
  QGraphicsProxyWidget *this_02;
  QGraphicsLayoutItem *this_03;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int local_60;
  int iStack_5c;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int iStack_40;
  QArrayData *local_3c;
  int local_38;
  int *local_34;
  int *local_30;
  char *local_2c;

  piVar8 = *(int **)(this + 0xc);
  this_01 = (QObject *)piVar8[0x2d];
  if (this_01 != (QObject *)0x0) {
    this_01 = this_01 + -8;
  }
  piVar12 = piVar8 + 0x3f;
  pQVar2 = (QObject *)FUN_4186e0fe(piVar12);
  if (param_1 == (QWidget *)pQVar2) {
    return;
  }
  if (pQVar2 == (QObject *)0x0) {
    if (param_1 == (QWidget *)0x0) {
      return;
    }
  }
  else {
    pQVar13 = (QGraphicsItem *)(this_01 + 8);
    QObject::disconnect(pQVar2,"2destroyed()",this_01,"1_q_removeWidgetSlot()");
    pQVar2 = (QObject *)FUN_4186e0fe(piVar12);
    QObject::removeEventFilter(pQVar2);
    uVar3 = FUN_4186e0fe(piVar12);
    QWidget::setAttribute(uVar3,0x67,0);
    iVar4 = FUN_4186e0fe(piVar12);
    iVar9 = piVar8[0x35];
    *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x40) + 8) = 0;
    (**(code **)(*piVar8 + 0x14))(piVar8,iVar9);
    (**(code **)(*piVar8 + 0x18))(piVar8,piVar8[0x32]);
    pQVar5 = (QWidget *)FUN_4186e0fe(piVar12);
    QWidget::update(pQVar5);
    QGraphicsItem::childItems();
    FUN_419602ea((QRectF *)&local_3c,&local_44);
    FUN_4195fe68(&local_44);
    for (; (local_38 == 0 && (local_34 != local_30)); local_34 = local_34 + 1) {
      iVar4 = *local_34;
      this_02 = (QGraphicsProxyWidget *)(iVar4 + -8);
      local_38 = 1;
      do {
        iVar9 = (**(code **)(**(int **)(iVar4 + 4) + 0x1c))();
        if (iVar9 != 0) {
          iVar9 = widget(this_02);
          do {
            iVar11 = iVar9;
            iVar9 = *(int *)(*(int *)(iVar11 + 4) + 8);
            if (iVar9 == 0) break;
            iVar6 = FUN_4186e0fe(piVar12);
          } while (iVar11 != iVar6);
          iVar9 = widget(this_02);
          if ((iVar9 != 0) && (iVar9 = FUN_4186e0fe(piVar12), iVar11 == iVar9)) {
            setWidget(this_02,(QWidget *)0x0);
            (**(code **)(*(int *)(iVar4 + -8) + 0x10))(this_02);
          }
        }
        local_38 = local_38 + -1;
      } while (local_38 != 0);
      local_38 = 0;
    }
    local_38 = local_38 + 1;
    FUN_4195fe68((QRectF *)&local_3c);
    FUN_4186e10c(piVar12,0);
    QGraphicsItem::unsetCursor(pQVar13);
    QGraphicsItem::setAcceptHoverEvents(pQVar13,false);
    if (param_1 == (QWidget *)0x0) {
      local_3c = (QArrayData *)0x0;
      local_38 = 0;
      local_34 = (int *)0x0;
      local_30 = (int *)0x0;
      QGraphicsItem::update(pQVar13,(QRectF *)&local_3c);
      return;
    }
  }
  this_00 = *(QWidgetPrivate **)(param_1 + 4);
  if ((*(int *)(*(int *)(param_1 + 0x14) + 8) << 0x1f < 0) ||
     ((iVar4 = *(int *)(*(int *)(*(int *)(this_00 + 8) + 4) + 0x40), iVar4 != 0 &&
      (*(int *)(iVar4 + 8) != 0)))) {
    iVar4 = *(int *)(this_00 + 0x40);
    if (iVar4 == 0) {
      QWidgetPrivate::createExtra(this_00);
      iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x40);
    }
    if (*(QObject **)(iVar4 + 8) == (QObject *)0x0) {
      *(QObject **)(iVar4 + 8) = this_01;
      QWidget::setAttribute(param_1,0x67,1);
      pQVar13 = (QGraphicsItem *)(this_01 + 8);
      QWidget::ensurePolished(param_1);
      QWidget::setAttribute(param_1,0x4c,0);
      QGraphicsItem::setAcceptHoverEvents(pQVar13,true);
      iVar4 = FUN_418739be(param_1,9);
      if (iVar4 != 0) {
        QGraphicsWidget::setAttribute(this_01,9,1);
      }
      iVar4 = FUN_418739be(param_1,4);
      if (iVar4 != 0) {
        QGraphicsWidget::setAttribute(this_01,4,1);
      }
      FUN_4186e10c(piVar12,param_1);
      *(undefined1 *)(piVar8 + 0x47) = 0xaa;
      iVar4 = FUN_418739be(param_1,0x45);
      if ((iVar4 == 0) || (iVar4 = FUN_418739be(param_1,0x10), iVar4 == 0)) {
        QWidget::show(param_1);
      }
      iVar4 = FUN_418739be(param_1,0x26);
      if (iVar4 != 0) {
        FUN_4186e0fe(piVar12);
        QWidget::cursor();
        QGraphicsItem::setCursor(pQVar13,(QCursor *)&local_3c);
        QCursor::~QCursor((QCursor *)&local_3c);
      }
      bVar1 = (bool)QWidget::isEnabled();
      QGraphicsItem::setEnabled(pQVar13,bVar1);
      bVar1 = (bool)FUN_418739be(param_1,0xf);
      QGraphicsItem::setVisible(pQVar13,bVar1);
      uVar3 = QWidget::layoutDirection();
      QGraphicsWidget::setLayoutDirection((QGraphicsWidget *)this_01,uVar3);
      iVar4 = FUN_418739be(param_1,0x56);
      if (iVar4 != 0) {
        pQVar5 = (QWidget *)FUN_4186e0fe(piVar12);
        pQVar7 = (QStyle *)QWidget::style(pQVar5);
        QGraphicsWidget::setStyle((QGraphicsWidget *)this_01,pQVar7);
      }
      (**(code **)(*piVar8 + 0x14))(piVar8,piVar8[0x35]);
      (**(code **)(*piVar8 + 0x18))(piVar8,piVar8[0x32]);
      iVar4 = FUN_418739be(param_1,0x2a);
      if (iVar4 == 0) {
        QWidget::adjustSize();
      }
      QWidget::getContentsMargins(param_1,&local_54,&local_50,&local_4c,&local_48);
      fVar17 = (float)VectorSignedToFloat(local_48,(byte)(in_fpscr >> 0x16) & 3);
      fVar16 = (float)VectorSignedToFloat(local_4c,(byte)(in_fpscr >> 0x16) & 3);
      fVar15 = (float)VectorSignedToFloat(local_50,(byte)(in_fpscr >> 0x16) & 3);
      fVar14 = (float)VectorSignedToFloat(local_54,(byte)(in_fpscr >> 0x16) & 3);
      QGraphicsWidget::setContentsMargins((QGraphicsWidget *)this_01,fVar14,fVar15,fVar16,fVar17);
      QWidget::windowTitle();
      QGraphicsWidget::setWindowTitle((QGraphicsWidget *)this_01,(QString *)&local_3c);
      iVar4 = FUN_4186e0b6(local_3c);
      if (iVar4 == 0) {
        QArrayData::deallocate(local_3c,2,4);
      }
      this_03 = (QGraphicsLayoutItem *)(this_01 + 0x10);
      local_3c = (QArrayData *)QWidget::sizePolicy(param_1);
      QGraphicsLayoutItem::setSizePolicy(this_03,(QSizePolicy *)&local_3c);
      QWidget::minimumSize();
      if (iStack_40 == 0 && local_44 == 0) {
        local_3c = (QArrayData *)0xbf800000;
        local_38 = -0x40800000;
      }
      else {
        FUN_4196620c((QCursor *)&local_3c,&local_44);
      }
      QGraphicsLayoutItem::setMinimumSize(this_03,(QSizeF *)&local_3c);
      QWidget::maximumSize();
      if (iStack_5c == 0 && local_60 == 0) {
        local_3c = (QArrayData *)0xbf800000;
        local_38 = -0x40800000;
      }
      else {
        FUN_4196620c((QCursor *)&local_3c,&local_44);
      }
      QGraphicsLayoutItem::setMaximumSize(this_03,(QSizeF *)&local_3c);
      FUN_419647de(piVar8);
      FUN_4196467e(piVar8);
      QObject::installEventFilter((QObject *)param_1);
      QObject::connect((QCursor *)&local_3c,param_1,"2destroyed()",this_01,"1_q_removeWidgetSlot()",
                       0);
      QMetaObject::Connection::~Connection((Connection *)&local_3c);
      *(undefined1 *)(piVar8 + 0x47) = 0;
      return;
    }
    if (*(QObject **)(iVar4 + 8) == this_01) {
      return;
    }
    local_38 = 0x272;
    pcVar10 = "QGraphicsProxyWidget::setWidget: cannot embed widget %p; already embedded";
  }
  else {
    local_38 = 0x262;
    pcVar10 =
    "QGraphicsProxyWidget::setWidget: cannot embed widget %p which is not a toplevel widget, and is not a child of an embedded widget"
    ;
  }
  local_2c = "default";
  local_30 = (int *)0x419b91cd;
  local_34 = (int *)0x419b9169;
  local_3c = (QArrayData *)0x1;
  QMessageLogger::warning((char *)&local_3c,pcVar10,param_1);
  return;
}
