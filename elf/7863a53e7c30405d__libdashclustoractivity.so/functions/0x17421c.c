// 功能：构造 SetMessageBox 对象。
// 名称：SetMessageBox
// 地址：0x17421c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetMessageBox::SetMessageBox(QObject*) */

SetMessageBox * __thiscall SetMessageBox::SetMessageBox(SetMessageBox *this,QObject *param_1)

{
  QTimer QVar1;
  undefined4 uVar2;
  QTimer *pQVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  code *local_54;
  undefined4 local_50;
  code *local_4c;
  undefined4 uStack_48;
  code *local_44;
  undefined4 local_40;
  code *local_3c;
  undefined4 uStack_38;
  code *local_34;
  undefined4 local_30;
  code *local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QObject::QObject((QObject *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_021309c8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  uVar2 = IpcModule::getInstance();
  *(undefined4 *)(this + 8) = uVar2;
  if (MCUCOMModule::m_Instance == 0) {
    local_2c = (code *)0x1;
    local_28 = 0x5b7;
    local_24 = "../../module/mcucommodule/mcucommodule.h";
    local_20 = "static MCUCOMModule* MCUCOMModule::GetInstance()";
    local_1c = "default";
    QMessageLogger::debug
              ((char *)&local_2c,"[mcucom] GetInstance: MCUCOMmodule not running, please try later!"
              );
  }
  *(int *)(this + 0xc) = MCUCOMModule::m_Instance;
  pQVar3 = operator_new(0x18);
  QTimer::QTimer(pQVar3,(QObject *)0x0);
  QVar1 = pQVar3[0x14];
  *(QTimer **)(this + 0x10) = pQVar3;
  pQVar3[0x14] = (QTimer)((byte)QVar1 | 1);
  iVar4 = ConfigWord::GetInstance();
  if ((int)((uint)*(byte *)(iVar4 + 0x12) << 0x19) < 0) {
    local_54 = QTimer::timeout;
    local_50 = 0;
    local_4c = slot_FCWtimeout;
    uStack_48 = 0;
    QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(SetMessageBox::*)()>
              (auStack_60,*(undefined4 *)(this + 0x10),QTimer::timeout,0,this,slot_FCWtimeout,0,0);
    QMetaObject::Connection::~Connection(auStack_60);
  }
  pQVar3 = operator_new(0x18);
  QTimer::QTimer(pQVar3,(QObject *)0x0);
  QVar1 = pQVar3[0x14];
  *(QTimer **)(this + 0x14) = pQVar3;
  pQVar3[0x14] = (QTimer)((byte)QVar1 | 1);
  iVar4 = ConfigWord::GetInstance();
  if ((int)((uint)*(byte *)(iVar4 + 0x12) << 0x1d) < 0) {
    local_44 = QTimer::timeout;
    local_40 = 0;
    local_3c = slot_SETtimeout;
    uStack_38 = 0;
    QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(SetMessageBox::*)()>
              (auStack_5c,*(undefined4 *)(this + 0x14),QTimer::timeout,0,this,slot_SETtimeout,0,0);
    QMetaObject::Connection::~Connection(auStack_5c);
  }
  QMetaObject::normalizedType((char *)&local_2c);
  QMetaType::registerNormalizedType
            ((QByteArray *)&local_2c,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3,true>::Delete,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3,true>::Create,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3,true>::Destruct,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3,true>::Construct,0x14,3,0);
  QByteArray::~QByteArray((QByteArray *)&local_2c);
  uVar2 = *(undefined4 *)(this + 8);
  local_34 = IpcModule::m_signal_setItem3;
  local_30 = 0;
  local_2c = slot_FCWupdata;
  local_28 = 0;
  puVar5 = operator_new(0x10);
  *puVar5 = 1;
  puVar5[1] = QtPrivate::
              QSlotObject<void(SetMessageBox::*)(_tStrInfo_SetIt3),QtPrivate::List<_tStrInfo_SetIt3>,void>
              ::impl;
  puVar5[2] = local_2c;
  puVar5[3] = local_28;
  QObject::connectImpl
            (auStack_58,uVar2,&local_34,this,(QByteArray *)&local_2c,puVar5,0,0,
             &IpcModule::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_58);
  IpcModule::get_ipc_setItem3();
  PROwrite_FCWvaildSta(this,(uint)local_24 & 0xff);
  return this;
}
