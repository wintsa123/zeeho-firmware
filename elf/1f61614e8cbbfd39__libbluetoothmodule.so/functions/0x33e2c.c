// 功能：BlueToothModule：设置 BluetoohVisible。
// 名称：setBluetoohVisible
// 地址：0x33e2c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::setBluetoohVisible() */

void __thiscall BlueToothModule::setBluetoohVisible(BlueToothModule *this)

{
  int iVar1;
  QDebug *pQVar2;
  SysEvent *pSVar3;
  ImplicitSource *pIVar4;
  undefined4 *local_84;
  undefined4 *puStack_80;
  RefCount *local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  RefCount *local_70;
  undefined4 *local_6c;
  RefCount *local_68;
  int local_64;
  SysEvent *local_60;
  undefined4 *local_5c;
  char *local_58;
  char *local_54;
  char *local_50;
  char local_48 [4];
  undefined4 uStack_44;
  char *local_40;
  undefined2 local_3c;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined2 uStack_34;
  undefined4 uStack_32;
  undefined4 uStack_2e;

  iVar1 = IsBtServiceEable(this);
  if (iVar1 == 0) {
    local_48[0] = '\x01';
    local_48[1] = '\0';
    local_48[2] = '\0';
    local_48[3] = '\0';
    uStack_44 = 0xa5f;
    local_40 = "bluetoothmodule.cpp";
    local_3c = 0x9608;
    uStack_3a = 4;
    uStack_38 = 0x6ecc;
    uStack_36 = 4;
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_60,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[bluetoothmodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xa5f);
    QDebug::operator<<(pQVar2,"Bluetooth is not ready");
    QDebug::~QDebug((QDebug *)&local_60);
  }
  else {
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_40 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_2e = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_48[0] = '\0';
    local_48[1] = '\0';
    local_48[2] = '\0';
    local_48[3] = '\0';
    local_3c = (undefined2)uStack_2e;
    local_84 = &QArrayData::shared_null;
    puStack_80 = &QArrayData::shared_null;
    uStack_3a = 0;
    uStack_38 = 0;
    uStack_36 = (undefined2)uStack_44;
    uStack_34 = (undefined2)((uint)uStack_44 >> 0x10);
    uStack_32 = local_40;
    iVar1 = btGetLocalName(this,local_48,0x1e);
    if (iVar1 == 0) {
      QString::fromUtf8((QString *)&local_60,local_48,-1);
      pSVar3 = local_60;
      local_60 = (SysEvent *)local_84;
      local_84 = (undefined4 *)pSVar3;
      QString::~QString((QString *)&local_60);
      QString::operator=((QString *)&puStack_80,(QString *)&local_84);
    }
    else {
      QString::operator=((QString *)&puStack_80,"error");
    }
    QMetaObject::tr((char *)&local_70,(char *)&staticMetaObject,0x495cd);
    local_68 = local_70;
    QtPrivate::RefCount::ref(local_70);
    QString::append((QString *)&local_68);
    QMetaObject::tr((char *)&local_60,(char *)&staticMetaObject,0x49604);
    local_7c = local_68;
    QtPrivate::RefCount::ref(local_68);
    QString::append((QString *)&local_7c);
    QString::~QString((QString *)&local_60);
    QString::~QString((QString *)&local_68);
    QString::~QString((QString *)&local_70);
    iVar1 = btGetScanMode(this);
    if ((iVar1 != 2) && (iVar1 = btSetScanModeDiscoverable(), 0 < iVar1)) {
      local_60 = (SysEvent *)0x1;
      local_5c = (undefined4 *)0xa57;
      local_58 = "bluetoothmodule.cpp";
      local_54 = "void BlueToothModule::setBluetoohVisible()";
      local_50 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_68,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[bluetoothmodule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xa57);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"btSetScanModeDiscoverable failed!!!\n");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setBluetoohVisible");
      QDebug::operator<<(pQVar2,0xa57);
      QDebug::~QDebug((QDebug *)&local_68);
    }
    local_78 = 0;
    uStack_74 = 0;
    QVariant::QVariant((QVariant *)&local_60,(QString *)&local_7c);
    local_68 = (RefCount *)0x0;
    local_64 = 0;
    pSVar3 = operator_new(0x30);
    SysEvent::SysEvent(pSVar3,CBKType,0x1a,(QString *)&local_60,0,(QString *)&local_68);
    local_70 = (RefCount *)pSVar3;
    local_6c = operator_new(0x10);
    local_6c[3] = pSVar3;
    local_6c[2] = QtSharedPointer::
                  ExternalRefCountWithCustomDeleter<SysEvent,QtSharedPointer::NormalDeleter>::
                  deleter;
    *local_6c = 1;
    local_6c[1] = 1;
    if (local_64 != 0) {
      FUN_0002bf72();
    }
    QVariant::~QVariant((QVariant *)&local_60);
    QString::QString((QString *)&local_68,"bluetooth");
    local_60 = (SysEvent *)local_70;
    local_5c = local_6c;
    if (local_6c != (undefined4 *)0x0) {
      FUN_0002bae6(&local_5c);
    }
    pIVar4 = operator_new(0x14);
    spappframework::ImplicitSource::ImplicitSource
              (pIVar4,(QString *)&local_68,4,0,(QString *)&local_60);
    QSharedPointer<spappframework::ImplicitSource>::reset
              ((QSharedPointer<spappframework::ImplicitSource> *)&local_78,pIVar4);
    QSharedPointer<SysEvent>::~QSharedPointer((QSharedPointer<SysEvent> *)&local_60);
    QString::~QString((QString *)&local_68);
    spappframework::ImplicitRuleTrigger::self();
    (*(code *)**(undefined4 **)local_60)
              (local_60,(QSharedPointer<spappframework::ImplicitSource> *)&local_78);
    QSharedPointer<spappframework::ImplicitRuleTrigger>::~QSharedPointer
              ((QSharedPointer<spappframework::ImplicitRuleTrigger> *)&local_60);
    QSharedPointer<SysEvent>::~QSharedPointer((QSharedPointer<SysEvent> *)&local_70);
    QSharedPointer<spappframework::ImplicitSource>::~QSharedPointer
              ((QSharedPointer<spappframework::ImplicitSource> *)&local_78);
    QString::~QString((QString *)&local_7c);
    QString::~QString((QString *)&puStack_80);
    QString::~QString((QString *)&local_84);
  }
  return;
}
