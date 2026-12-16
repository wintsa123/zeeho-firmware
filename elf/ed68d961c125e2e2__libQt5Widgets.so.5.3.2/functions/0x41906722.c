// 功能：实现 event：处理相关业务逻辑；调用 QAbstractScrollArea::event、FUN_418739be、QWidget::setAttribute、QWidget::acceptDrops、QWidget::setAcceptDrops，操作全局量 LAB_41906748，按多分支选择处理路径，读写参数对象字段。
// 名称：event
// 地址：0x41906722
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* QAbstractScrollArea::event(QEvent*) */

int __thiscall QAbstractScrollArea::event(QAbstractScrollArea *this,QEvent *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  QPanGesture *this_00;
  QAbstractSlider *pQVar5;
  QAbstractSlider *pQVar6;
  int iVar7;
  QPoint *pQVar8;
  uint uVar9;
  QAbstractScrollAreaPrivate *this_01;
  QWidget *this_02;
  undefined4 uVar10;
  uint in_fpscr;
  undefined8 uVar11;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;

  uVar9 = (uint)*(ushort *)(param_1 + 8);
  this_01 = *(QAbstractScrollAreaPrivate **)(this + 4);
  if (uVar9 == 0x6d) {
    uVar10 = *(undefined4 *)(this_01 + 0x150);
    uVar3 = FUN_418739be(this,2);
    QWidget::setAttribute(uVar10,2,uVar3);
    return 1;
  }
  if (0x6d < uVar9) {
    if (uVar9 == 0x98) {
      this_02 = *(QWidget **)(this_01 + 0x150);
      if (this_02 == (QWidget *)0x0) {
        return 1;
      }
      bVar1 = (bool)QWidget::acceptDrops((QWidget *)this);
      QWidget::setAcceptDrops(this_02,bVar1);
      return 1;
    }
    if ((uVar9 - 0xc2 & 0xffff) < 0xc) {
      switch(uVar9 - 0xc2) {
      case 0:
      case 1:
      case 2:
        return 0;
      case 4:
        this_00 = (QPanGesture *)QGestureEvent::gesture((QGestureEvent *)param_1,3);
        if (this_00 == (QPanGesture *)0x0) {
          return 0;
        }
        pQVar5 = (QAbstractSlider *)horizontalScrollBar(this);
        pQVar6 = (QAbstractSlider *)verticalScrollBar(this);
        local_68 = QPanGesture::delta(this_00);
        if ((((uint)local_68 | (uint)((ulonglong)local_68 >> 0x20)) & 0x7fffffff) == 0) {
          return 1;
        }
        QGuiApplication::layoutDirection();
        uVar3 = QAbstractSlider::value(pQVar5);
        uVar10 = QAbstractSlider::value(pQVar6);
        VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
        QAbstractSlider::setValue((int)pQVar5);
        VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
        QAbstractSlider::setValue((int)pQVar6);
        return 1;
      case 10:
        local_70 = QScrollPrepareEvent::startPos();
        FUN_4187399e((QPoint *)&local_68,&local_70);
        iVar2 = QAbstractScrollAreaPrivate::canStartScrollingAt(this_01,(QPoint *)&local_68);
        if (iVar2 == 0) {
          return 0;
        }
        pQVar5 = (QAbstractSlider *)horizontalScrollBar(this);
        pQVar6 = (QAbstractSlider *)verticalScrollBar(this);
        iVar7 = viewport(this);
        iVar7 = *(int *)(iVar7 + 0x14);
        local_68._0_4_ =
             VectorSignedToFloat((*(int *)(iVar7 + 0x18) - *(int *)(iVar7 + 0x10)) + 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
        local_68._4_4_ =
             VectorSignedToFloat((*(int *)(iVar7 + 0x1c) - *(int *)(iVar7 + 0x14)) + 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
        QScrollPrepareEvent::setViewportSize((QSizeF *)param_1);
        uVar3 = QAbstractSlider::maximum(pQVar5);
        uVar10 = QAbstractSlider::maximum(pQVar6);
        local_60 = VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
        local_68._0_4_ = 0;
        local_68._4_4_ = 0;
        local_5c = VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
        QScrollPrepareEvent::setContentPosRange((QRectF *)param_1);
        uVar3 = QAbstractSlider::value(pQVar5);
        uVar10 = QAbstractSlider::value(pQVar6);
        local_68._0_4_ = VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
        local_68._4_4_ = VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
        QScrollPrepareEvent::setContentPos((QPointF *)param_1);
        param_1[10] = (QEvent)((byte)param_1[10] | 4);
        return iVar2;
      case 0xb:
        iVar2 = horizontalScrollBar(this);
        iVar7 = verticalScrollBar(this);
        local_68 = QScrollEvent::contentPos();
        QAbstractSlider::setValue(iVar2);
        uVar11 = QScrollEvent::contentPos();
        local_68 = uVar11;
        QAbstractSlider::setValue(iVar7);
        local_70 = QScrollEvent::overshootDistance();
        FUN_4187399e(&local_68,&local_70);
        iVar7 = *(int *)(this_01 + 0x180) - (int)local_68;
        iVar2 = *(int *)(this_01 + 0x184) - local_68._4_4_;
        if (iVar7 != 0 || iVar2 != 0) {
          pQVar8 = (QPoint *)viewport(this);
          viewport(this);
          QWidget::pos();
          local_68._0_4_ = (int)local_70 + iVar7;
          local_68._4_4_ = iVar2 + local_70._4_4_;
          QWidget::move(pQVar8);
        }
        uVar11 = QScrollEvent::overshootDistance();
        local_68 = uVar11;
        FUN_4187399e(&local_78,&local_68);
        *(undefined4 *)(this_01 + 0x180) = local_78;
        *(undefined4 *)(this_01 + 0x184) = uStack_74;
        return 1;
      }
    }
    goto switchD_4190679e_caseD_3;
  }
  if (uVar9 == 0x11) {
    if ((this_01[0x140] == (QAbstractScrollAreaPrivate)0x0) && (*(int *)(this_01 + 0x14c) == 1)) {
      *(undefined4 *)(this_01 + 0x144) = 0xffffffff;
      *(undefined4 *)(this_01 + 0x148) = 0xffffffff;
      QWidget::updateGeometry((QWidget *)this);
    }
    this_01[0x140] = (QAbstractScrollAreaPrivate)0x1;
    goto switchD_4190679e_caseD_3;
  }
  if (uVar9 < 0x12) {
    if (uVar9 == 0xc) {
      QStyleOption::QStyleOption((QStyleOption *)&local_68,1,0);
      QStyleOption::init((QStyleOption *)&local_68,(QWidget *)this);
      if ((*(int *)(this_01 + 0x158) <= *(int *)(this_01 + 0x160)) &&
         (*(int *)(this_01 + 0x15c) <= *(int *)(this_01 + 0x164))) {
        local_58 = *(undefined4 *)(this_01 + 0x158);
        uStack_54 = *(undefined4 *)(this_01 + 0x15c);
        uStack_50 = *(undefined4 *)(this_01 + 0x160);
        uStack_4c = *(undefined4 *)(this_01 + 0x164);
        QPainter::QPainter((QPainter *)&local_70,(QPaintDevice *)(this + 8));
        piVar4 = (int *)QWidget::style((QWidget *)this);
        (**(code **)(*piVar4 + 0x58))
                  (piVar4,0x28,(QStyleOption *)&local_68,(QPainter *)&local_70,this);
        QPainter::~QPainter((QPainter *)&local_70);
      }
      QStyleOption::~QStyleOption((QStyleOption *)&local_68);
      QFrame::paintEvent((QPaintEvent *)this);
      return 1;
    }
    if (0xc < uVar9) {
      if (uVar9 == 0xe) {
        if (this_01[0x141] == (QAbstractScrollAreaPrivate)0x0) {
          this_01[0x141] = (QAbstractScrollAreaPrivate)0x1;
          QAbstractScrollAreaPrivate::layoutChildren(this_01);
          this_01[0x141] = (QAbstractScrollAreaPrivate)0x0;
          return 1;
        }
        return 1;
      }
      goto switchD_4190679e_caseD_3;
    }
    uVar9 = uVar9 - 2;
LAB_41906748:
    if (uVar9 < 4) {
      return 0;
    }
  }
  else {
    if (uVar9 != 0x4c) {
      if (uVar9 < 0x4d) {
        if (uVar9 != 0x25) {
          if (uVar9 < 0x26) {
            if (uVar9 == 0x1f) {
              return 0;
            }
            goto switchD_4190679e_caseD_3;
          }
          uVar9 = uVar9 - 0x3c;
          goto LAB_41906748;
        }
      }
      else if ((uVar9 != 0x5a) && (uVar9 != 100)) goto switchD_4190679e_caseD_3;
    }
    QAbstractScrollAreaPrivate::layoutChildren(this_01);
  }
switchD_4190679e_caseD_3:
  iVar2 = QFrame::event((QFrame *)this,param_1);
  return iVar2;
}
