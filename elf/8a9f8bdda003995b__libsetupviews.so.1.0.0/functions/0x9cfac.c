// 功能：SetupBongiovi：初始化 音量。
// 名称：initVolume
// 地址：0x9cfac
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongiovi::initVolume() */

void __thiscall SetupBongiovi::initVolume(SetupBongiovi *this)

{
  QHBoxLayout *this_00;
  QSpacerItem *pQVar1;
  QString *pQVar2;
  Slider *this_01;
  char *pcVar3;
  int iVar4;
  int local_30;
  undefined4 local_2c;
  QString aQStack_28 [8];

  this_00 = operator_new(0x10);
  QHBoxLayout::QHBoxLayout(this_00,*(QWidget **)(*(int *)(this + 0x20) + 0x8c));
  pQVar1 = operator_new(0x24);
  QSpacerItem::QSpacerItem(pQVar1,10,10,7,1);
  pQVar2 = operator_new(0x18);
  QLabel::QLabel((QLabel *)pQVar2,*(undefined4 *)(*(int *)(this + 0x20) + 0x8c),0);
  *(QString **)(this + 0x24) = pQVar2;
  QString::number((int)aQStack_28,*(int *)(this + 0x30));
  QLabel::setText(pQVar2);
  QString::~QString(aQStack_28);
  QLabel::setAlignment(*(undefined4 *)(this + 0x24),0x82);
  pQVar2 = *(QString **)(this + 0x24);
  QString::QString(aQStack_28,
                   "QLabel:disabled{font-size:30px;color:darkGray;}                                QLabel:enabled{font-size:30px;color:rgb(65,212,235);}"
                  );
  QWidget::setStyleSheet(pQVar2);
  QString::~QString(aQStack_28);
  this_01 = operator_new(0x18);
  Slider::Slider(this_01,*(QWidget **)(*(int *)(this + 0x20) + 0x8c));
  *(Slider **)(this + 0x28) = this_01;
  QAbstractSlider::setMinimum((int)this_01);
  QAbstractSlider::setMaximum(*(int *)(this + 0x28));
  QAbstractSlider::setOrientation(*(undefined4 *)(this + 0x28),1);
  QWidget::setFixedWidth(*(int *)(this + 0x28));
  QWidget::setFixedHeight(*(int *)(this + 0x28));
  QAbstractSlider::setValue(*(int *)(this + 0x28));
  QString::QString((QString *)&local_2c,":/qss/setupslider.qss");
  QFile::QFile((QFile *)aQStack_28,(QString *)&local_2c);
  QString::~QString((QString *)&local_2c);
  QFile::open(aQStack_28,1);
  pQVar2 = *(QString **)(this + 0x28);
  QIODevice::readAll();
  pcVar3 = (char *)(local_30 + *(int *)(local_30 + 0xc));
  if (pcVar3 == (char *)0x0) {
    iVar4 = 0;
  }
  else {
    for (iVar4 = 0; (*(int *)(local_30 + 4) != iVar4 && (pcVar3[iVar4] != '\0')); iVar4 = iVar4 + 1)
    {
    }
  }
  local_2c = QString::fromAscii_helper(pcVar3,iVar4);
  QWidget::setStyleSheet(pQVar2);
  QString::~QString((QString *)&local_2c);
  QByteArray::~QByteArray((QByteArray *)&local_30);
  QFileDevice::close();
  QBoxLayout::addWidget(this_00,*(undefined4 *)(*(int *)(this + 0x20) + 0x90),0);
  (**(code **)(*(int *)this_00 + 0x38))(this_00,pQVar1);
  QBoxLayout::addWidget(this_00,*(undefined4 *)(this + 0x24),0);
  QBoxLayout::addWidget(this_00,*(undefined4 *)(this + 0x28),0);
  QBoxLayout::setSpacing((int)this_00);
  QLayout::setContentsMargins((int)this_00,9,-1,9);
  QObject::connect((QByteArray *)&local_30,*(undefined4 *)(this + 0x28),"2dataChangeSig(int)",this,
                   "1volumeChange(int)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QObject::connect((QString *)&local_2c,*(undefined4 *)(this + 0x28),"2valueChanged(int)",this,
                   "1updateLabel(int)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  QFile::~QFile((QFile *)aQStack_28);
  return;
}
