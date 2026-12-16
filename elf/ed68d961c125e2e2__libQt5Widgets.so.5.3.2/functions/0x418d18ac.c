// 功能：QDateTimeEdit：设置 DisplayFormat。
// 名称：setDisplayFormat
// 地址：0x418d18ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::setDisplayFormat(QString const&) */

void __thiscall QDateTimeEdit::setDisplayFormat(QDateTimeEdit *this,QString *param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  code *pcVar6;
  int *piVar7;
  QString *pQVar8;
  undefined4 local_40;
  undefined4 local_3c;
  uint *local_38 [2];
  int local_30 [4];

  piVar7 = *(int **)(this + 4);
  iVar1 = QDateTimeParser::parseFormat((QString *)(piVar7 + 0x70));
  if (iVar1 != 0) {
    QString::clear();
    iVar1 = QWidget::layoutDirection();
    if (iVar1 == 1) {
      pQVar8 = (QString *)(piVar7 + 0x87);
      QString::operator=((QString *)(piVar7 + 0x92),param_1);
      QString::clear();
      iVar1 = *(int *)(piVar7[0x75] + 4);
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        QString::append(pQVar8);
        QDateTimeParser::sectionFormat((int)local_30);
        QString::append(pQVar8);
        FUN_4186e0ca(local_30);
      }
      QString::append(pQVar8);
      local_38[0] = &QListData::shared_null;
      iVar1 = *(int *)(piVar7[0x86] + 0xc) - *(int *)(piVar7[0x86] + 8);
      while( true ) {
        iVar1 = iVar1 + -1;
        puVar4 = (uint *)piVar7[0x86];
        if (iVar1 < 0) break;
        uVar5 = puVar4[2];
        if (*local_38[0] < 2) {
          uVar5 = puVar4[iVar1 + uVar5 + 4];
          FUN_4186dff2(uVar5);
          puVar4 = (uint *)QListData::append();
          *puVar4 = uVar5;
        }
        else {
          puVar2 = (uint *)FUN_41898e74(local_38,0x7fffffff,1);
          uVar5 = puVar4[iVar1 + uVar5 + 4];
          *puVar2 = uVar5;
          FUN_4186dff2(uVar5);
        }
      }
      if (puVar4 != local_38[0]) {
        FUN_41873a58(local_30,local_38);
        iVar1 = piVar7[0x86];
        piVar7[0x86] = local_30[0];
        local_30[0] = iVar1;
        FUN_41873d40(local_30);
      }
      FUN_41873d40(local_38);
      local_38[0] = &QArrayData::shared_null;
      iVar1 = *(int *)(piVar7[0x75] + 4);
      while( true ) {
        iVar1 = iVar1 + -1;
        puVar4 = (uint *)piVar7[0x75];
        if (iVar1 < 0) break;
        FUN_418d2ee0(local_38,puVar4[3] + iVar1 * 0x10 + (int)puVar4);
      }
      piVar7[0x75] = (int)local_38[0];
      local_38[0] = puVar4;
      FUN_418d2d30(local_30,piVar7 + 0x75);
      FUN_418d2c48(local_30);
      FUN_418d2c48(local_38);
    }
    *(undefined1 *)((int)piVar7 + 0x261) = 1;
    iVar1 = FUN_418cf6f2(piVar7[0x72]);
    pcVar6 = *(code **)(*piVar7 + 0x38);
    piVar7[0x8d] = iVar1;
    (*pcVar6)(piVar7);
    iVar1 = *(int *)(piVar7[0x75] + 4) + -1;
    if (iVar1 < piVar7[0x71]) {
      piVar7[0x71] = iVar1;
    }
    else {
      piVar7[0x71] = piVar7[0x71];
    }
    uVar5 = piVar7[0x8d] & 0x700;
    if ((piVar7[0x8d] & 0x1fU) == 0) {
      if (uVar5 != 0) {
        QTime::QTime((QTime *)local_38,0,0,0,0);
        QTime::QTime((QTime *)local_30,0x17,0x3b,0x3b,999);
        setTimeRange(this,(QTime *)local_38,(QTime *)local_30);
        ::QVariant::toDate();
        local_40 = 0xffffffff;
        QDateTime::QDateTime((QDateTime *)&local_3c,(QTime *)local_38,&local_40,piVar7[0x8b]);
        ::QVariant::QVariant((QVariant *)local_30,(QDateTime *)&local_3c);
        std::swap<QVariant::Private>((Private *)(piVar7 + 0x44),(Private *)local_30);
        ::QVariant::~QVariant((QVariant *)local_30);
        QDateTime::~QDateTime((QDateTime *)&local_3c);
      }
    }
    else if (uVar5 == 0) {
      local_3c = ::QVariant::toTime();
      ::QVariant::toDate();
      ::QVariant::toDate();
      setDateRange(this,(QDate *)local_38,(QDate *)local_30);
      iVar1 = ::QVariant::toTime();
      iVar3 = ::QVariant::toTime();
      if (iVar3 <= iVar1) {
        QTime::QTime((QTime *)local_38,0,0,0,0);
        QTime::QTime((QTime *)local_30,0x17,0x3b,0x3b,999);
        setTimeRange(this,(QTime *)local_38,(QTime *)local_30);
        setTime(this,(QTime *)&local_3c);
      }
    }
    (**(code **)(*piVar7 + 0x1c))(piVar7);
    (**(code **)(*piVar7 + 0x30))(piVar7,0xffffffff,0);
  }
  return;
}
