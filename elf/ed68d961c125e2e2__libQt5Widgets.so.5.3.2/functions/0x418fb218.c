// 功能：QTabWidget：设置 UpLayout。
// 名称：setUpLayout
// 地址：0x418fb218
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::setUpLayout(bool) */

void __thiscall QTabWidget::setUpLayout(QTabWidget *this,bool param_1)

{
  int *piVar1;
  QWidgetPrivate *pQVar2;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  QRect aQStack_dc [16];
  QRect aQStack_cc [16];
  QRect aQStack_bc [16];
  QRect aQStack_ac [16];
  QStyleOptionTabWidgetFrame aQStack_9c [120];

  pQVar2 = *(QWidgetPrivate **)(this + 4);
  if ((!param_1) || (pQVar2[0x118] != (QWidgetPrivate)0x0)) {
    QStyleOptionTabWidgetFrame::QStyleOptionTabWidgetFrame(aQStack_9c);
    initStyleOption(this,aQStack_9c);
    QWidgetPrivate::setLayoutItemMargins(pQVar2,0x2d,aQStack_9c);
    if (*(int *)(*(int *)(this + 0x14) + 4) << 0x10 < 0) {
      piVar1 = (int *)QWidget::style((QWidget *)this);
      (**(code **)(*piVar1 + 0x60))(aQStack_dc,piVar1,0x12,aQStack_9c,this);
      piVar1 = (int *)QWidget::style((QWidget *)this);
      (**(code **)(*piVar1 + 0x60))(&local_f0,piVar1,0x13,aQStack_9c,this);
      *(undefined4 *)(pQVar2 + 0x108) = local_f0;
      *(undefined4 *)(pQVar2 + 0x10c) = uStack_ec;
      *(undefined4 *)(pQVar2 + 0x110) = uStack_e8;
      *(undefined4 *)(pQVar2 + 0x114) = uStack_e4;
      piVar1 = (int *)QWidget::style((QWidget *)this);
      (**(code **)(*piVar1 + 0x60))(aQStack_cc,piVar1,0x14,aQStack_9c,this);
      piVar1 = (int *)QWidget::style((QWidget *)this);
      (**(code **)(*piVar1 + 0x60))(aQStack_bc,piVar1,0x15,aQStack_9c,this);
      piVar1 = (int *)QWidget::style((QWidget *)this);
      (**(code **)(*piVar1 + 0x60))(aQStack_ac,piVar1,0x16,aQStack_9c,this);
      QWidget::setGeometry(*(QWidget **)(pQVar2 + 0x100),aQStack_dc);
      QWidget::setGeometry(*(QWidget **)(pQVar2 + 0x104),aQStack_cc);
      if (*(QWidget **)(pQVar2 + 0x128) != (QWidget *)0x0) {
        QWidget::setGeometry(*(QWidget **)(pQVar2 + 0x128),aQStack_bc);
      }
      if (*(QWidget **)(pQVar2 + 300) != (QWidget *)0x0) {
        QWidget::setGeometry(*(QWidget **)(pQVar2 + 300),aQStack_ac);
      }
      if (!param_1) {
        QWidget::update((QWidget *)this);
      }
      QWidget::updateGeometry((QWidget *)this);
    }
    else {
      pQVar2[0x118] = (QWidgetPrivate)0x1;
    }
    QStyleOption::~QStyleOption((QStyleOption *)aQStack_9c);
  }
  return;
}
