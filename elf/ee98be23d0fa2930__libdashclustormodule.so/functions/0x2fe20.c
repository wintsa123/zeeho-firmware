// 功能：析构 Api_BtPhone 对象。
// 名称：~Api_BtPhone
// 地址：0x2fe20
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::~Api_BtPhone() */

Api_BtPhone * __thiscall Api_BtPhone::~Api_BtPhone(Api_BtPhone *this)

{
  Api_BtPhone *this_00;

  this_00 = this + 0x3c;
  *(undefined ***)this = &PTR_metaObject_00067df8;
  QByteArray::~QByteArray((QByteArray *)(this + 0x4e8));
  QMutex::~QMutex((QMutex *)(this + 0x4dc));
  QSharedPointer<BlueToothModule>::~QSharedPointer
            ((QSharedPointer<BlueToothModule> *)(this + 0x4d0));
  QString::~QString((QString *)(this + 0x4cc));
  QList<BtPhonebookRecord>::~QList((QList<BtPhonebookRecord> *)(this + 0x4c8));
  QList<BtPhoneHistoryRecord>::~QList((QList<BtPhoneHistoryRecord> *)(this + 0x4c4));
  QList<BtPhoneHistoryRecord>::~QList((QList<BtPhoneHistoryRecord> *)(this + 0x4c0));
  QList<_BtBondedDevice>::~QList((QList<_BtBondedDevice> *)(this + 0x4bc));
  QList<BtFoundDeviceInfo>::~QList((QList<BtFoundDeviceInfo> *)(this + 0x4b8));
  QList<BtDeviceState>::~QList((QList<BtDeviceState> *)(this + 0x4b4));
  QString::~QString((QString *)(this + 0x8c));
  QString::~QString((QString *)(this + 0x88));
  QString::~QString((QString *)(this + 0x84));
  QByteArray::~QByteArray((QByteArray *)(this + 0x80));
  QList<QString>::~QList((QList<QString> *)(this + 0x4c));
  QString::~QString((QString *)(this + 0x40));
  QString::~QString((QString *)this_00);
  while (this_00 != this + 0xc) {
    this_00 = this_00 + -4;
    QString::~QString((QString *)this_00);
  }
  QObject::~QObject((QObject *)this);
  return this;
}
