// 功能：刷新时间显示：读取当前时间格式化为 hh:mm，按 12/24 小时制补充 AM/PM 后写入标题显示。
// 名称：UpdataTimeshow
// 地址：0x142dc4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSet::UpdataTimeshow() */

bool __thiscall TimeSet::UpdataTimeshow(TimeSet *this)

{
  RefCount *pRVar1;
  int iVar2;
  RefCount *local_30;
  QDateTime aQStack_2c [4];
  RefCount *local_28;
  RefCount *local_24 [2];

  local_30 = (RefCount *)&QArrayData::shared_null;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_02136a40 << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_02136a40), iVar2 != 0)) {
    DAT_02136a5c = &QArrayData::shared_null;
    __cxa_guard_release(&DAT_02136a40);
    __aeabi_atexit(&DAT_02136a5c,QString::~QString,&DAT_02135d08);
  }
  QString::QString((QString *)local_24,&DAT_0019fa56);
  iVar2 = FirstBaseWidget::GetTitleRow((FirstBaseWidget *)this,(QString *)local_24);
  if (iVar2 < *(int *)(*(int *)(this + 0x8c) + 0xc) - *(int *)(*(int *)(this + 0x8c) + 8)) {
    iVar2 = QList<configListItem>::operator[]((QList<configListItem> *)(this + 0x8c),iVar2);
    iVar2 = *(int *)(iVar2 + 0x1c);
  }
  else {
    iVar2 = -1;
  }
  QString::~QString((QString *)local_24);
  if (iVar2 == 0) {
    QDateTime::currentDateTime();
    QString::QString((QString *)&local_28,"APhh:mm");
    QDateTime::toString((QString *)local_24);
    pRVar1 = local_30;
    local_30 = local_24[0];
    local_24[0] = pRVar1;
    QString::~QString((QString *)local_24);
    QString::~QString((QString *)&local_28);
    QDateTime::~QDateTime(aQStack_2c);
    QString::left((int)local_24);
    iVar2 = QString::operator==((QString *)local_24,"AM");
    QString::~QString((QString *)local_24);
    if (iVar2 == 0) {
      QString::left((int)local_24);
      iVar2 = QString::operator==((QString *)local_24,"PM");
      QString::~QString((QString *)local_24);
      if (iVar2 == 0) goto LAB_00142e88;
      QString::QString((QString *)&local_28,"PM");
      QString::QString((QString *)local_24,&DAT_0019fa7e);
      QString::replace((QString *)&local_30,(QString *)&local_28,(QString *)local_24,1);
    }
    else {
      QString::QString((QString *)&local_28,"AM");
      QString::QString((QString *)local_24,&DAT_0019fa77);
      QString::replace((QString *)&local_30,(QString *)&local_28,(QString *)local_24,1);
    }
    QString::~QString((QString *)local_24);
    QString::~QString((QString *)&local_28);
  }
  else {
    QDateTime::currentDateTime();
    QString::QString((QString *)local_24,"hh:mm");
    QDateTime::toString((QString *)&local_28);
    pRVar1 = local_28;
    local_28 = local_30;
    local_30 = pRVar1;
    QString::~QString((QString *)&local_28);
    QString::~QString((QString *)local_24);
    QDateTime::~QDateTime(aQStack_2c);
  }
LAB_00142e88:
  iVar2 = operator==((QString *)&DAT_02136a5c,(QString *)&local_30);
  if (iVar2 == 0) {
    local_24[0] = local_30;
    QtPrivate::RefCount::ref(local_30);
    FirstBaseWidget::SetTitleData((FirstBaseWidget *)this,1,(QString *)local_24);
    QString::~QString((QString *)local_24);
    QString::operator=((QString *)&DAT_02136a5c,(QString *)&local_30);
  }
  QString::~QString((QString *)&local_30);
  return iVar2 == 0;
}
