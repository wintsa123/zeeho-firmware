// 功能：Parklines：初始化 Btn。
// 名称：initBtn
// 地址：0x88274
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Parklines::initBtn() */

void __thiscall Parklines::initBtn(Parklines *this)

{
  undefined4 *puVar1;
  SpIconButton *this_00;
  int iVar2;
  int iVar3;
  QDebug *pQVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  uint local_78;
  int iStack_74;
  QString aQStack_58 [4];
  int local_54;
  int iStack_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  undefined4 local_40 [7];

  puVar1 = operator_new__(0x20);
  puVar5 = puVar1;
  do {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5 = puVar5 + 2;
  } while (puVar5 != puVar1 + 8);
  *(undefined4 **)(this + 0x28) = puVar1;
  local_40[0] = *(undefined4 *)(this + 0x18);
  *(undefined4 **)(this + 0x18) = &QListData::shared_null;
  QList<QPoint>::~QList((QList<QPoint> *)local_40);
  readPos(this,*(QPoint **)(this + 0x28));
  local_78 = 0;
  iStack_74 = 0;
  do {
    this_00 = operator_new(0xc0);
    SpIconButton::SpIconButton(this_00,(QWidget *)this);
    QString::fromUtf8((QString *)&local_54,":/images/06_point_icon",-1);
    QPixmap::QPixmap((QPixmap *)local_40,(QString *)&local_54,0);
    QString::~QString((QString *)&local_54);
    SpIconButton::setNormalImage((QPixmap *)this_00);
    QString::QString(aQStack_58,"%1");
    QString::arg((QString *)&local_54,aQStack_58,local_78,iStack_74,0,10,0x20);
    SpIconButton::setButtonID((QString *)this_00);
    QString::~QString((QString *)&local_54);
    QString::~QString(aQStack_58);
    QObject::connect(aQStack_58,this_00,"2btnPressed(QString)",this,"1btnPressed(QString)",0);
    QMetaObject::Connection::~Connection((Connection *)aQStack_58);
    QObject::connect((QString *)&local_54,this_00,"2btnReleased(QString)",this,
                     "1btnReleased(QString)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_54);
    if ((int)local_78 < 2) {
      iVar2 = QPixmap::width();
      bVar8 = local_78 == 1;
      iVar2 = -10 - iVar2;
    }
    else {
      iVar2 = 10;
      bVar8 = local_78 == 3;
    }
    if (bVar8) {
      iVar3 = QPixmap::height();
      iVar3 = -0xf - iVar3;
    }
    else {
      iVar3 = QPixmap::height();
      iVar3 = -iVar3;
    }
    local_54 = iVar2;
    iStack_50 = iVar3;
    QList<QPoint>::append((QList<QPoint> *)(this + 0x18),(QString *)&local_54);
    iVar6 = iVar2 + *(int *)(*(int *)(this + 0x28) + local_78 * 8);
    local_54 = 1;
    iStack_50 = 0x152;
    iVar7 = iVar3 + *(int *)(*(int *)(this + 0x28) + local_78 * 8 + 4);
    local_4c = "src/extendedview/setupparkline.cpp";
    local_48 = "void Parklines::initBtn()";
    local_44 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_58,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[parkline]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"==offset==");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,local_78);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,iVar2);
    QDebug::operator<<(pQVar4,iVar3);
    QDebug::~QDebug((QDebug *)aQStack_58);
    iVar2 = QPixmap::width();
    iVar3 = QPixmap::height();
    local_48 = (char *)(iVar3 + iVar7 + -1);
    local_4c = (char *)(iVar2 + iVar6 + -1);
    local_54 = iVar6;
    iStack_50 = iVar7;
    QWidget::setGeometry(this_00);
    if (**(uint **)(this + 0x1c) < 2) {
      puVar5 = (undefined4 *)QListData::append();
      *puVar5 = this_00;
    }
    else {
      puVar5 = (undefined4 *)
               QList<QWidget*>::detach_helper_grow((QList<QWidget*> *)(this + 0x1c),0x7fffffff,1);
      *puVar5 = this_00;
    }
    QPixmap::~QPixmap((QPixmap *)local_40);
    bVar8 = 0xfffffffe < local_78;
    local_78 = local_78 + 1;
    iStack_74 = iStack_74 + (uint)bVar8;
  } while (iStack_74 != 0 || local_78 != 4);
  return;
}
