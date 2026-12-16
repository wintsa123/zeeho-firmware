// 功能：蓝牙服务 BlueToothModuleImplinit 中可见建立信号连接、启动定时器，间接调用目标待核。
// 名称：BlueToothModuleImplinit
// 地址：0x401e8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00040688 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* BlueToothModuleImpl::BlueToothModuleImplinit() */

void __thiscall BlueToothModuleImpl::BlueToothModuleImplinit(BlueToothModuleImpl *this)

{
  QDebug *pQVar1;
  btServiceConCbk *this_00;
  QObject *pQVar2;
  int iVar3;
  btServicePhonebookCbk *this_01;
  btServiceaAudioCbk *this_02;
  btServicePhoneCbk *this_03;
  btServiceGattCbk *this_04;
  btServiceRfcommCbk *this_05;
  undefined4 *puVar4;
  void *pvVar5;
  QTimer *this_06;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 extraout_r3;
  code *pcVar9;
  char local_51;
  QDebug aQStack_50 [4];
  int local_4c;
  QDebug aQStack_48 [4];
  int *local_44;
  int local_40;
  int *local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (spbluetooth == (int *)0x0) {
    local_34 = 1;
    local_30 = 0x4b7;
    local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_28 = "void BlueToothModuleImpl::BlueToothModuleImplinit()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    QDebug::operator<<(pQVar1,"bluetooth GetInstance failed!");
    QDebug::~QDebug((QDebug *)&local_3c);
    return;
  }
  local_51 = '\0';
  this_00 = operator_new(0x1c);
  btServiceConCbk::btServiceConCbk(this_00,(QObject *)0x0);
  pQVar2 = operator_new(0x10);
  *(btServiceConCbk **)(pQVar2 + 0xc) = this_00;
  *(undefined4 *)pQVar2 = 1;
  *(undefined4 *)(pQVar2 + 4) = 1;
  *(code **)(pQVar2 + 8) =
       QtSharedPointer::
       ExternalRefCountWithCustomDeleter<btServiceConCbk,QtSharedPointer::NormalDeleter>::deleter;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar2,SUB41(this_00,0));
  iVar3 = *(int *)(this + 0x18);
  *(btServiceConCbk **)(this + 0x14) = this_00;
  *(QObject **)(this + 0x18) = pQVar2;
  if (iVar3 != 0) {
    FUN_00036e58();
  }
  this_01 = operator_new(0x1c);
  btServicePhonebookCbk::btServicePhonebookCbk(this_01,(QObject *)0x0);
  pQVar2 = operator_new(0x10);
  *(btServicePhonebookCbk **)(pQVar2 + 0xc) = this_01;
  *(undefined4 *)pQVar2 = 1;
  *(undefined4 *)(pQVar2 + 4) = 1;
  *(code **)(pQVar2 + 8) =
       QtSharedPointer::
       ExternalRefCountWithCustomDeleter<btServicePhonebookCbk,QtSharedPointer::NormalDeleter>::
       deleter;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar2,SUB41(this_01,0));
  iVar3 = *(int *)(this + 0x30);
  *(btServicePhonebookCbk **)(this + 0x2c) = this_01;
  *(QObject **)(this + 0x30) = pQVar2;
  if (iVar3 != 0) {
    FUN_00036e58();
  }
  this_02 = operator_new(0x28);
  btServiceaAudioCbk::btServiceaAudioCbk(this_02,(QObject *)0x0);
  pQVar2 = operator_new(0x10);
  *(btServiceaAudioCbk **)(pQVar2 + 0xc) = this_02;
  *(undefined4 *)pQVar2 = 1;
  *(undefined4 *)(pQVar2 + 4) = 1;
  *(code **)(pQVar2 + 8) =
       QtSharedPointer::
       ExternalRefCountWithCustomDeleter<btServiceaAudioCbk,QtSharedPointer::NormalDeleter>::deleter
  ;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar2,SUB41(this_02,0));
  iVar3 = *(int *)(this + 0x20);
  *(btServiceaAudioCbk **)(this + 0x1c) = this_02;
  *(QObject **)(this + 0x20) = pQVar2;
  if (iVar3 != 0) {
    FUN_00036e58();
  }
  this_03 = operator_new(0x1c);
  btServicePhoneCbk::btServicePhoneCbk(this_03,(QObject *)0x0);
  pQVar2 = operator_new(0x10);
  *(btServicePhoneCbk **)(pQVar2 + 0xc) = this_03;
  *(undefined4 *)pQVar2 = 1;
  *(undefined4 *)(pQVar2 + 4) = 1;
  *(code **)(pQVar2 + 8) =
       QtSharedPointer::
       ExternalRefCountWithCustomDeleter<btServicePhoneCbk,QtSharedPointer::NormalDeleter>::deleter;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar2,SUB41(this_03,0));
  iVar3 = *(int *)(this + 0x28);
  *(btServicePhoneCbk **)(this + 0x24) = this_03;
  *(QObject **)(this + 0x28) = pQVar2;
  if (iVar3 != 0) {
    FUN_00036e58();
  }
  this_04 = operator_new(0x1c);
  btServiceGattCbk::btServiceGattCbk(this_04,(QObject *)0x0);
  pQVar2 = operator_new(0x10);
  *(btServiceGattCbk **)(pQVar2 + 0xc) = this_04;
  *(undefined4 *)pQVar2 = 1;
  *(undefined4 *)(pQVar2 + 4) = 1;
  *(code **)(pQVar2 + 8) =
       QtSharedPointer::
       ExternalRefCountWithCustomDeleter<btServiceGattCbk,QtSharedPointer::NormalDeleter>::deleter;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar2,SUB41(this_04,0));
  iVar3 = *(int *)(this + 0x38);
  *(btServiceGattCbk **)(this + 0x34) = this_04;
  *(QObject **)(this + 0x38) = pQVar2;
  if (iVar3 != 0) {
    FUN_00036e58();
  }
  this_05 = operator_new(0x1c);
  btServiceRfcommCbk::btServiceRfcommCbk(this_05,(QObject *)0x0);
  pQVar2 = operator_new(0x10);
  *(btServiceRfcommCbk **)(pQVar2 + 0xc) = this_05;
  *(undefined4 *)pQVar2 = 1;
  *(undefined4 *)(pQVar2 + 4) = 1;
  *(code **)(pQVar2 + 8) =
       QtSharedPointer::
       ExternalRefCountWithCustomDeleter<btServiceRfcommCbk,QtSharedPointer::NormalDeleter>::deleter
  ;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar2,SUB41(this_05,0));
  iVar3 = *(int *)(this + 0x40);
  *(btServiceRfcommCbk **)(this + 0x3c) = this_05;
  *(QObject **)(this + 0x40) = pQVar2;
  if (iVar3 != 0) {
    FUN_00036e58();
  }
  (**(code **)(*spbluetooth + 8))(spbluetooth,this + 8);
  iVar3 = *(int *)(this + 0x14);
  if (iVar3 != 0) {
    iVar3 = iVar3 + 8;
  }
  (**(code **)(*spbluetooth + 8))(spbluetooth,iVar3);
  serviceInit(this);
  piVar6 = spbluetooth;
  *(undefined1 *)(btmodule + 0x40) = 0;
  *(undefined4 *)(this + 0x8c) = 300;
  (**(code **)(*piVar6 + 0x38))(piVar6,&local_51);
  if (local_51 == '\0') {
    (**(code **)(*spbluetooth + 0x84))();
  }
  puVar4 = operator_new(8);
  iVar3 = *(int *)(this + 0x50);
  *(undefined4 **)(this + 100) = puVar4;
  *puVar4 = 0;
  if (*(uint *)(iVar3 + 4) < 0x3333334) {
    pvVar5 = operator_new__(*(uint *)(iVar3 + 4) * 0x28);
    iVar3 = *(int *)(*(int *)(this + 0x50) + 4);
    iVar8 = *(int *)(this + 100);
    puVar4[1] = pvVar5;
    memset(*(void **)(iVar8 + 4),0,iVar3 * 0x28);
    init_spp_uuid();
    iVar3 = (**(code **)(*spbluetooth + 0x1e8))(spbluetooth,"/media/flash/userdata/");
    local_34 = 1;
    if (iVar3 == 0) {
      local_34 = 1;
      local_30 = 0x4d9;
      local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_28 = "void BlueToothModuleImpl::BlueToothModuleImplinit()";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
      QDebug::operator<<(pQVar1,"BTAudioMgr_setAVRCPCoverPath success!\n");
      goto LAB_00040504;
    }
  }
  else {
    __cxa_throw_bad_array_new_length();
    local_34 = extraout_r3;
  }
  local_30 = 0x4d7;
  local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_28 = "void BlueToothModuleImpl::BlueToothModuleImplinit()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4d7);
  QDebug::operator<<(pQVar1,"BTAudioMgr_setAVRCPCoverPath failed!\n");
LAB_00040504:
  QDebug::~QDebug((QDebug *)&local_3c);
  this_06 = operator_new(0x18);
  QTimer::QTimer(this_06,(QObject *)0x0);
  *(QTimer **)(this + 0x94) = this_06;
  QTimer::setInterval((int)this_06);
  QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x94),"2timeout()",this);
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  QTimer::start();
  local_34 = 1;
  local_30 = 0x4e0;
  local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_28 = "void BlueToothModuleImpl::BlueToothModuleImplinit()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  QDebug::operator<<(pQVar1,"->BlueToothImpInit()");
  QDebug::~QDebug((QDebug *)&local_3c);
  spappframework::ModuleManager::self();
  pcVar9 = *(code **)(*local_44 + 0x30);
  local_34 = QString::fromAscii_helper("mcucom",6);
  (*pcVar9)((QDebug *)&local_3c,local_44,(Connection *)&local_34);
  QString::~QString((QString *)&local_34);
  if ((local_3c != (int *)0x0) && (iVar3 = (**(code **)(*local_3c + 0x40))(), iVar3 != 0)) {
    local_34 = 1;
    local_30 = 0x4e6;
    local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_28 = "void BlueToothModuleImpl::BlueToothModuleImplinit()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Connect:");
    QDebug::operator<<(pQVar1,local_3c != (int *)0x0);
    QDebug::~QDebug(aQStack_48);
    local_34 = 1;
    local_30 = 0x4e7;
    local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_28 = "void BlueToothModuleImpl::BlueToothModuleImplinit()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    piVar6 = (int *)QDebug::operator<<(pQVar1,"Connect:");
    local_4c = *piVar6;
    *(int *)(local_4c + 0xc) = *(int *)(local_4c + 0xc) + 1;
    uVar7 = (**(code **)(*local_3c + 0x40))();
    operator<<(aQStack_48,(QDebug *)&local_4c,uVar7);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug((QDebug *)&local_4c);
    QDebug::~QDebug(aQStack_50);
    QMetaObject::normalizedType((char *)&local_34);
    qRegisterNormalizedMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>>(uVar7,0,1)
    ;
    QByteArray::~QByteArray((QByteArray *)&local_34);
    uVar7 = (**(code **)(*local_3c + 0x40))();
    QObject::connect((QByteArray *)&local_34,uVar7,"2mcucom_signal_BTDeInit_status(int)",this);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
  }
  if (local_38 != 0) {
    FUN_00036e58();
  }
  if (local_40 != 0) {
    FUN_00036e58();
  }
  return;
}
