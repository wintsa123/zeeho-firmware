// 功能：构造 DrawSportMode 对象。
// 名称：DrawSportMode
// 地址：0xbeea8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSportMode::DrawSportMode() */

DrawSportMode * __thiscall DrawSportMode::DrawSportMode(DrawSportMode *this)

{
  QTimer *this_00;
  undefined4 *puVar1;
  QFont *this_01;
  QFont *this_02;
  QFont *this_03;
  undefined1 auStack_3c [4];
  code *local_38;
  undefined4 local_34;
  code *local_30;
  undefined4 local_2c;

  QGraphicsObject::QGraphicsObject((QGraphicsObject *)this,(QGraphicsItem *)0x0);
  *(undefined ***)this = &PTR_metaObject_02127d2c;
  *(undefined **)(this + 8) = &DAT_02127d6c;
  memset(this + 0x10,0,0xf0);
  *(undefined4 *)(this + 0x100) = 0;
  QPixmap::QPixmap((QPixmap *)(this + 0x108));
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  *(undefined4 *)(this + 0x138) = 0xffffffff;
  QColor::invalidate();
  this_01 = (QFont *)(this + 0x14c);
  QFont::QFont(this_01);
  this_02 = (QFont *)(this + 0x154);
  QFont::QFont(this_02);
  this_03 = (QFont *)(this + 0x15c);
  QFont::QFont(this_03);
  QString::QString((QString *)(this + 0x164),"");
  *(undefined4 *)(this + 0x168) = 0;
  QString::QString((QString *)(this + 0x16c),"");
  *(undefined4 *)(this + 0x128) = 0x44370000;
  *(undefined4 *)(this + 300) = 0x430c0000;
  *(undefined4 *)(this + 0x130) = 0x438d8000;
  *(undefined4 *)(this + 0x134) = 0x439f8000;
  *(undefined4 *)(this + 0x138) = 0;
  QString::operator=((QString *)(this + 0x164),"0");
  QString::operator=((QString *)(this + 0x16c),"W");
  local_30 = (code *)&DAT_0018b61c;
  QFont::setFamily((QString *)this_01);
  QString::~QString((QString *)&local_30);
  QFont::setPixelSize((int)this_01);
  QFont::setWeight((int)this_01);
  local_30 = (code *)&DAT_0018b5bc;
  QFont::setFamily((QString *)this_02);
  QString::~QString((QString *)&local_30);
  QFont::setPixelSize((int)this_02);
  QFont::setWeight((int)this_02);
  local_30 = (code *)&DAT_0018b5ec;
  QFont::setFamily((QString *)this_03);
  QString::~QString((QString *)&local_30);
  QFont::setPixelSize((int)this_03);
  QFont::setWeight((int)this_03);
  this_00 = operator_new(0x18);
  QTimer::QTimer(this_00,(QObject *)this);
  *(QTimer **)(this + 0x104) = this_00;
  local_38 = QTimer::timeout;
  local_34 = 0;
  local_30 = slot_EleConsumption;
  local_2c = 0;
  puVar1 = operator_new(0x10);
  *puVar1 = 1;
  puVar1[1] = QtPrivate::QSlotObject<void(DrawSportMode::*)(),QtPrivate::List<>,void>::impl;
  puVar1[2] = local_30;
  puVar1[3] = local_2c;
  QObject::connectImpl
            (auStack_3c,this_00,&local_38,this,(QString *)&local_30,puVar1,0,0,
             &QTimer::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_3c);
  drawInsEleConsumption(this,0);
  QTimer::start(*(int *)(this + 0x104));
  return this;
}
