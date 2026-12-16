// 功能：SetupMicrophoneTest：初始化 Widget。
// 名称：initWidget
// 地址：0x8d418
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupMicrophoneTest::initWidget() */

void __thiscall SetupMicrophoneTest::initWidget(SetupMicrophoneTest *this)

{
  QHBoxLayout *this_00;
  QVBoxLayout *this_01;
  QSpacerItem *pQVar1;
  SpMaskBackground *this_02;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  Connection aCStack_38 [20];

  this_00 = operator_new(0x10);
  QHBoxLayout::QHBoxLayout(this_00,*(QWidget **)(*(int *)(this + 0x20) + 0x2c));
  iVar3 = 0x42;
  do {
    this_01 = operator_new(0x10);
    QVBoxLayout::QVBoxLayout(this_01);
    pQVar1 = operator_new(0x24);
    QSpacerItem::QSpacerItem(pQVar1,0x14,0x12,1,7);
    (**(code **)(*(int *)this_01 + 0x38))(this_01,pQVar1);
    this_02 = operator_new(0x38);
    SpMaskBackground::SpMaskBackground(this_02,*(QWidget **)(*(int *)(this + 0x20) + 0x2c));
    QWidget::setFixedWidth((int)this_02);
    QWidget::setFixedHeight((int)this_02);
    uVar4 = 0xff;
    QColor::setRgb((int)aCStack_38,0xff,0xff,0xff);
    SpMaskBackground::setPainterColor((QColor *)this_02);
    QBoxLayout::addWidget(this_01,this_02,0,0,uVar4);
    pQVar1 = operator_new(0x24);
    QSpacerItem::QSpacerItem(pQVar1,0x14,0x12,1,7);
    (**(code **)(*(int *)this_01 + 0x38))(this_01,pQVar1);
    QBoxLayout::addLayout((QLayout *)this_00,(int)this_01);
    if (**(uint **)(this + 0x28) < 2) {
      puVar2 = (undefined4 *)QListData::append();
      *puVar2 = this_02;
    }
    else {
      puVar2 = (undefined4 *)
               QList<SpMaskBackground*>::detach_helper_grow
                         ((QList<SpMaskBackground*> *)(this + 0x28),0x7fffffff,1);
      *puVar2 = this_02;
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  QLayout::setContentsMargins((int)this_00,0x10,0xc,0x10);
  QObject::connect(aCStack_38,*(undefined4 *)(*(int *)(this + 0x20) + 0x10),"2clicked(QString)",this
                   ,"1reutrnBtnClicked()",0);
  QMetaObject::Connection::~Connection(aCStack_38);
  QObject::connect(aCStack_38,*(undefined4 *)(*(int *)(this + 0x20) + 0x34),"2btnClicked(QString)",
                   this,"1startTest()",0);
  QMetaObject::Connection::~Connection(aCStack_38);
  return;
}
