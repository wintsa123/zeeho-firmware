// 功能：实现 replaceScrollBar：处理相关业务逻辑；调用 QAbstractScrollAreaPrivate::replaceScrollBar、QWidget::setParent、QLayout::removeWidget、QBoxLayout::insertWidget、QWidget::isVisibleTo，使用字符串 "1_q_hslide(int)"，根据条件分支处理，读写参数对象字段。
// 名称：replaceScrollBar
// 地址：0x419055b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollAreaPrivate::replaceScrollBar(QScrollBar*, Qt::Orientation) */

void __thiscall
QAbstractScrollAreaPrivate::replaceScrollBar
          (QAbstractScrollAreaPrivate *this,QWidget *param_1,int param_3)

{
  QAbstractScrollAreaPrivate *pQVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  QWidget *this_00;
  QWidget *pQVar7;
  undefined4 uVar8;
  code *pcVar9;
  Connection aCStack_24 [8];

  pQVar7 = *(QWidget **)(this + param_3 * 4 + 0x124);
  pQVar1 = this + 0x130;
  if (param_3 == 1) {
    *(QWidget **)(this + 0x130) = param_1;
  }
  else {
    *(QWidget **)(this + 0x134) = param_1;
    pQVar1 = this + 0x134;
  }
  this_00 = *(QWidget **)pQVar1;
  uVar8 = *(undefined4 *)(this + 4);
  QWidget::setParent(param_1,pQVar7);
  *(QWidget **)(pQVar7 + 0x18) = param_1;
  QLayout::removeWidget(*(QLayout **)(pQVar7 + 0x1c),this_00);
  QBoxLayout::insertWidget(*(QBoxLayout **)(pQVar7 + 0x1c),0,param_1,0,0);
  pcVar9 = *(code **)(*(int *)param_1 + 0x34);
  uVar3 = QWidget::isVisibleTo(this_00,pQVar7);
  (*pcVar9)(param_1,uVar3);
  bVar2 = (bool)QAbstractSlider::invertedAppearance((QAbstractSlider *)this_00);
  QAbstractSlider::setInvertedAppearance((QAbstractSlider *)param_1,bVar2);
  bVar2 = (bool)QAbstractSlider::invertedControls((QAbstractSlider *)this_00);
  QAbstractSlider::setInvertedControls((QAbstractSlider *)param_1,bVar2);
  iVar4 = QAbstractSlider::minimum((QAbstractSlider *)this_00);
  iVar5 = QAbstractSlider::maximum((QAbstractSlider *)this_00);
  QAbstractSlider::setRange((QAbstractSlider *)param_1,iVar4,iVar5);
  uVar3 = QAbstractSlider::orientation((QAbstractSlider *)this_00);
  QAbstractSlider::setOrientation((QAbstractSlider *)param_1,uVar3);
  iVar4 = QAbstractSlider::pageStep((QAbstractSlider *)this_00);
  QAbstractSlider::setPageStep((QAbstractSlider *)param_1,iVar4);
  iVar4 = QAbstractSlider::singleStep((QAbstractSlider *)this_00);
  QAbstractSlider::setSingleStep((QAbstractSlider *)param_1,iVar4);
  QAbstractSlider::isSliderDown((QAbstractSlider *)this_00);
  QAbstractSlider::setSliderDown(SUB41(param_1,0));
  QAbstractSlider::sliderPosition((QAbstractSlider *)this_00);
  QAbstractSlider::setSliderPosition((int)param_1);
  bVar2 = (bool)QAbstractSlider::hasTracking((QAbstractSlider *)this_00);
  QAbstractSlider::setTracking((QAbstractSlider *)param_1,bVar2);
  QAbstractSlider::value((QAbstractSlider *)this_00);
  QAbstractSlider::setValue((int)param_1);
  QObject::installEventFilter((QObject *)param_1);
  QObject::removeEventFilter((QObject *)this_00);
  if (this_00 != (QWidget *)0x0) {
    (**(code **)(*(int *)this_00 + 0x10))(this_00);
  }
  if (param_3 == 1) {
    pcVar6 = "1_q_hslide(int)";
  }
  else {
    pcVar6 = "1_q_vslide(int)";
  }
  QObject::connect(aCStack_24,param_1,"2valueChanged(int)",uVar8,pcVar6,0);
  QMetaObject::Connection::~Connection(aCStack_24);
  QObject::connect(aCStack_24,param_1,"2rangeChanged(int,int)",uVar8,"1_q_showOrHideScrollBars()",2)
  ;
  QMetaObject::Connection::~Connection(aCStack_24);
  return;
}
