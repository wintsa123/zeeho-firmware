// 功能：RideDataInfo::InitMounthMap：结合当前月份与骑行记录列表长度，在 this+0x8c 追加 "yyyy.MM" 月份字符串；索引为负时回推到上一年（月份 = 负索引+13），否则为当年月份（索引+1），循环覆盖所需月份数。
// 名称：InitMounthMap
// 地址：0x12aeb0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::InitMounthMap() */

void __thiscall RideDataInfo::InitMounthMap(RideDataInfo *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  QString aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  QString aQStack_30 [12];

  QDateTime::currentDateTime();
  QDateTime::date();
  iVar1 = QDate::month();
  QDateTime::~QDateTime((QDateTime *)&local_38);
  iVar2 = QList<RideInfo_t>::size((QList<RideInfo_t> *)(this + 0x88));
  local_38 = 0;
  uStack_34 = 0x80000000;
  uVar3 = iVar2 - iVar1 & ~(iVar2 - iVar1 >> 0x1f);
  iVar1 = -uVar3;
  while( true ) {
    iVar2 = QList<RideInfo_t>::size((QList<RideInfo_t> *)(this + 0x88));
    if (iVar2 <= (int)(iVar1 + uVar3)) break;
    if ((int)(iVar1 + uVar3) < (int)uVar3) {
      QDate::currentDate();
      iVar2 = QDate::year();
      QDate::setDate((int)&local_38,iVar2 + -1,iVar1 + 0xd);
      QString::QString(aQStack_3c,"yyyy.MM");
      QDate::toString(aQStack_30);
      QList<QString>::append((QList<QString> *)(this + 0x8c),aQStack_30);
    }
    else {
      QDate::currentDate();
      iVar2 = QDate::year();
      QDate::setDate((int)&local_38,iVar2,iVar1 + 1);
      QString::QString(aQStack_3c,"yyyy.MM");
      QDate::toString(aQStack_30);
      QList<QString>::append((QList<QString> *)(this + 0x8c),aQStack_30);
    }
    iVar1 = iVar1 + 1;
    QString::~QString(aQStack_30);
    QString::~QString(aQStack_3c);
  }
  return;
}
