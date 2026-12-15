// 功能：FnClickDialog：初始化 设置。
// 名称：initSetting
// 地址：0x7af40
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::initSetting() */

void __thiscall FnClickDialog::initSetting(FnClickDialog *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  QPixmap *pQVar3;
  Connection aCStack_58 [4];
  code *local_54;
  undefined4 local_50;
  byte local_48;
  byte local_43;
  code *local_38;
  undefined4 local_34;

  uVar1 = IpcModule::getInstance();
  *(undefined4 *)(this + 0x18) = uVar1;
  uVar1 = MCUCOMModule::getInstance();
  *(undefined4 *)(this + 0x1c) = uVar1;
  IpcModule::get_ipc_cfgwordfun();
  pQVar3 = *(QPixmap **)(this + 0x54);
  if ((local_48 & 4) == 0) {
    QString::QString((QString *)&local_54,&DAT_000908e9);
    QPixmap::QPixmap((QPixmap *)&local_38,(QString *)&local_54,local_48 & 4,local_48 & 4);
    QLabel::setPixmap(pQVar3);
  }
  else {
    QString::QString((QString *)&local_54,&DAT_000908cc);
    QPixmap::QPixmap((QPixmap *)&local_38,(QString *)&local_54,0);
    QLabel::setPixmap(pQVar3);
  }
  QPixmap::~QPixmap((QPixmap *)&local_38);
  QString::~QString((QString *)&local_54);
  uVar1 = *(undefined4 *)(this + 0x18);
  local_50 = 0;
  local_54 = IpcModule::m_signal_setItem2;
  local_38 = setting_item2;
  local_34 = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::
              QSlotObject<void(FnClickDialog::*)(_tStrInfo_SetIt2),QtPrivate::List<_tStrInfo_SetIt2>,void>
              ::impl;
  puVar2[2] = local_38;
  puVar2[3] = local_34;
  QObject::connectImpl
            (aCStack_58,uVar1,(QString *)&local_54,this,(QPixmap *)&local_38,puVar2,0,0,
             &IpcModule::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_58);
  if ((local_43 & 0xc0) == 0x80) {
    this[0x45] = (FnClickDialog)0x1;
  }
  if (1 < (local_43 & 0x1f) >> 3) {
    this[0x44] = (FnClickDialog)0x1;
  }
  return;
}
