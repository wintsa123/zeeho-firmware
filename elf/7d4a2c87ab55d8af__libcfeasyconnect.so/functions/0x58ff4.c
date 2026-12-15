// 功能：BaseDialog：初始化 View。
// 名称：initView
// 地址：0x58ff4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseDialog::initView(int, BaseRule*) */

void BaseDialog::initView(int param_1,BaseRule *param_2)

{
  bool bVar1;
  QLabel *pQVar2;
  GeneralDialog *pGVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined *local_50;
  code *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  GeneralDialog *local_3c;
  QObject *local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  initWarnView((BaseDialog *)param_1);
  pQVar2 = operator_new(0x18);
  QLabel::QLabel(pQVar2,param_1,0);
  iVar7 = param_1 + 0x2c;
  *(QLabel **)(param_1 + 0x18) = pQVar2;
  QWidget::hide();
  QFont::setPointSize(iVar7);
  pQVar2 = operator_new(0x18);
  QLabel::QLabel(pQVar2,param_1,0);
  *(QLabel **)(param_1 + 0x20) = pQVar2;
  QWidget::hide();
  QFont::setPointSize(iVar7);
  pQVar2 = operator_new(0x18);
  QLabel::QLabel(pQVar2,param_1,0);
  *(QLabel **)(param_1 + 0x24) = pQVar2;
  QWidget::hide();
  QFont::setPointSize(iVar7);
  pQVar2 = operator_new(0x18);
  QLabel::QLabel(pQVar2,param_1,0);
  *(QLabel **)(param_1 + 0x1c) = pQVar2;
  QWidget::hide();
  QString::operator=((QString *)(param_1 + 0xe0),"0");
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined1 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined2 *)(param_1 + 0xf8) = 0x100;
  if (*(int *)(param_1 + 0x110) == 0) {
    pGVar3 = operator_new(200);
    GeneralDialog::GeneralDialog(pGVar3,(QWidget *)0x0);
    local_3c = pGVar3;
    local_38 = operator_new(0x10);
    *(GeneralDialog **)(local_38 + 0xc) = pGVar3;
    *(code **)(local_38 + 8) =
         QtSharedPointer::
         ExternalRefCountWithCustomDeleter<GeneralDialog,QtSharedPointer::NormalDeleter>::deleter;
    *(undefined4 *)local_38 = 1;
    *(undefined4 *)(local_38 + 4) = 1;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(local_38,SUB41(pGVar3,0));
    uVar5 = *(undefined4 *)(param_1 + 0x114);
    *(QObject **)(param_1 + 0x114) = local_38;
    pGVar3 = *(GeneralDialog **)(param_1 + 0x110);
    *(GeneralDialog **)(param_1 + 0x110) = local_3c;
    local_3c = pGVar3;
    local_38 = (QObject *)uVar5;
    QSharedPointer<GeneralDialog>::~QSharedPointer((QSharedPointer<GeneralDialog> *)&local_3c);
  }
  local_44 = 0x3ff;
  uStack_40 = 599;
  pGVar3 = *(GeneralDialog **)(param_1 + 0x110);
  local_4c = (code *)0x0;
  local_48 = 0;
  local_50 = &DAT_00087afc;
  QColor::QColor((QColor *)&local_3c,2);
  GeneralDialog::setDialogBackground
            (pGVar3,(QRect *)&local_4c,(QString *)&local_50,(QColor *)&local_3c,false);
  QString::~QString((QString *)&local_50);
  local_3c = (GeneralDialog *)0x1d0;
  local_38 = (QObject *)0xb8;
  local_34 = 0x22f;
  uStack_30 = 0x117;
  local_4c = (code *)&DAT_00087ac4;
  GeneralDialog::setDialogIcon
            (*(GeneralDialog **)(param_1 + 0x110),(QRect *)&local_3c,(QString *)&local_4c,false);
  QString::~QString((QString *)&local_4c);
  local_3c = (GeneralDialog *)0x1a2;
  local_38 = (QObject *)0x130;
  pGVar3 = *(GeneralDialog **)(param_1 + 0x110);
  local_34 = 0x25e;
  uStack_30 = 0x15f;
  QString::QString((QString *)&local_50,"#FF0000");
  QString::QString((QString *)&local_4c,&DAT_0008737a);
  GeneralDialog::setDialogTitle
            (pGVar3,(QRect *)&local_3c,(QString *)&local_50,0x30,(QString *)&local_4c,false);
  QString::~QString((QString *)&local_4c);
  QString::~QString((QString *)&local_50);
  local_3c = (GeneralDialog *)0xd9;
  local_38 = (QObject *)0x178;
  local_34 = 0x327;
  uStack_30 = 0x19f;
  pGVar3 = *(GeneralDialog **)(param_1 + 0x110);
  QString::QString((QString *)&local_50,"#FF0000");
  QString::QString((QString *)&local_4c,&DAT_00087387);
  GeneralDialog::setDialogFirstText
            (pGVar3,(QSharedPointer<GeneralDialog> *)&local_3c,(QString *)&local_50,0x28,
             (QRect *)&local_4c,0,0x84);
  QString::~QString((QString *)&local_4c);
  QString::~QString((QString *)&local_50);
  uVar5 = DialogControl::getInstance((int)param_2);
  *(undefined4 *)(param_1 + 0x34) = uVar5;
  QMetaObject::normalizedType((char *)&local_3c);
  QMetaType::registerNormalizedType
            ((QSharedPointer<GeneralDialog> *)&local_3c,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<DIALOG_INFO,true>::Delete,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<DIALOG_INFO,true>::Create,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<DIALOG_INFO,true>::Destruct,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<DIALOG_INFO,true>::Construct,0x1c,3,0);
  QByteArray::~QByteArray((QByteArray *)&local_3c);
  uVar5 = *(undefined4 *)(param_1 + 0x34);
  iVar8 = *(int *)(*(int *)(param_1 + 4) + 8);
  local_48 = 0;
  local_4c = DialogControl::signalsShowDialog;
  local_3c = (GeneralDialog *)showFaultDialog;
  local_38 = (QObject *)0x0;
  puVar4 = operator_new(0x10);
  *puVar4 = 1;
  puVar4[1] = QtPrivate::
              QSlotObject<void(BaseDialog::*)(DIALOG_INFO),QtPrivate::List<DIALOG_INFO>,void>::impl;
  puVar4[2] = local_3c;
  puVar4[3] = local_38;
  QObject::connectImpl
            ((Connection *)&local_50,uVar5,&local_4c,param_1,
             (QSharedPointer<GeneralDialog> *)&local_3c,puVar4,0,0,&DialogControl::staticMetaObject)
  ;
  QMetaObject::Connection::~Connection((Connection *)&local_50);
  uVar5 = *(undefined4 *)(param_1 + 0x34);
  local_4c = DialogControl::signalsHideDialog;
  local_48 = 0;
  local_3c = (GeneralDialog *)hideFaultDialog;
  local_38 = (QObject *)0x0;
  puVar4 = operator_new(0x10);
  *puVar4 = 1;
  puVar4[1] = QtPrivate::QSlotObject<void(BaseDialog::*)(),QtPrivate::List<>,void>::impl;
  puVar4[2] = local_3c;
  puVar4[3] = local_38;
  QObject::connectImpl
            ((Connection *)&local_50,uVar5,&local_4c,param_1,
             (QSharedPointer<GeneralDialog> *)&local_3c,puVar4,0,0,&DialogControl::staticMetaObject)
  ;
  QMetaObject::Connection::~Connection((Connection *)&local_50);
  iVar7 = ConfigWord::GetInstance();
  if ((*(byte *)(iVar7 + 0x18) & 7) >> 1 == 2) {
    local_4c = BaseWidget::sig_CustomDialog;
    local_48 = 0;
    local_3c = (GeneralDialog *)slots_sigCustomDialog;
    local_38 = (QObject *)0x0;
    puVar4 = operator_new(0x10);
    *puVar4 = 1;
    puVar4[1] = QtPrivate::QSlotObject<void(BaseDialog::*)(),QtPrivate::List<>,void>::impl;
    puVar4[2] = local_3c;
    puVar4[3] = local_38;
    QObject::connectImpl
              ((Connection *)&local_50,iVar8,&local_4c,param_1,
               (QSharedPointer<GeneralDialog> *)&local_3c,puVar4,0,0,&BaseWidget::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)&local_50);
  }
  uVar5 = *(undefined4 *)(param_1 + 0x34);
  local_48 = 0;
  local_4c = BaseWidget::sig_CustomKey;
  local_3c = (GeneralDialog *)DialogControl::sig_CustomKey;
  local_38 = (QObject *)0x0;
  puVar4 = operator_new(0x10);
  *puVar4 = 1;
  puVar4[1] = QtPrivate::
              QSlotObject<void(DialogControl::*)(int,bool),QtPrivate::List<int,bool>,void>::impl;
  puVar4[2] = local_3c;
  puVar4[3] = local_38;
  QObject::connectImpl
            ((Connection *)&local_50,iVar8,&local_4c,uVar5,&local_3c,puVar4,0,0,
             &BaseWidget::staticMetaObject);
  QMetaObject::Connection::~Connection((Connection *)&local_50);
  uVar5 = *(undefined4 *)(param_1 + 0x34);
  local_4c = sig_CustomDialog_ctrl;
  local_48 = 0;
  local_3c = (GeneralDialog *)DialogControl::slots_CustomDialog;
  local_38 = (QObject *)0x0;
  puVar4 = operator_new(0x10);
  *puVar4 = 1;
  puVar4[1] = QtPrivate::QSlotObject<void(DialogControl::*)(),QtPrivate::List<>,void>::impl;
  puVar4[2] = local_3c;
  puVar4[3] = local_38;
  QObject::connectImpl
            ((Connection *)&local_50,param_1,&local_4c,uVar5,&local_3c,puVar4,0,0,&staticMetaObject)
  ;
  QMetaObject::Connection::~Connection((Connection *)&local_50);
  iVar7 = ConfigWord::GetInstance();
  if (*(byte *)(iVar7 + 0xc) >> 6 == 1) {
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    local_4c = BaseWidget::sig_sendFrontWheelInfo;
    local_48 = 0;
    local_3c = (GeneralDialog *)DialogControl::slots_getFrontWheelInfo;
    local_38 = (QObject *)0x0;
    puVar4 = operator_new(0x10);
    *puVar4 = 1;
    puVar4[1] = QtPrivate::
                QSlotObject<void(DialogControl::*)(int,int,int,int),QtPrivate::List<int,int,int,int>,void>
                ::impl;
    puVar4[2] = local_3c;
    puVar4[3] = local_38;
    QObject::connectImpl
              ((Connection *)&local_50,iVar8,&local_4c,uVar5,&local_3c,puVar4,0,0,
               &BaseWidget::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)&local_50);
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    local_4c = BaseWidget::sig_sendRearWheelInfo;
    local_48 = 0;
    local_3c = (GeneralDialog *)DialogControl::slots_getRearWheelInfo;
    local_38 = (QObject *)0x0;
    puVar4 = operator_new(0x10);
    puVar4[1] = QtPrivate::
                QSlotObject<void(DialogControl::*)(int,int,int,int),QtPrivate::List<int,int,int,int>,void>
                ::impl;
    puVar4[2] = local_3c;
    *puVar4 = 1;
    puVar4[3] = local_38;
    QObject::connectImpl
              ((Connection *)&local_50,iVar8,&local_4c,uVar5,&local_3c,puVar4,0,0,
               &BaseWidget::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)&local_50);
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    local_4c = BaseWidget::sig_sendDeviceIdLearn;
    local_48 = 0;
    local_3c = (GeneralDialog *)DialogControl::slots_getDeviceIdLearn;
    local_38 = (QObject *)0x0;
    puVar4 = operator_new(0x10);
    *puVar4 = 1;
    puVar4[1] = QtPrivate::
                QSlotObject<void(DialogControl::*)(bool,bool),QtPrivate::List<bool,bool>,void>::impl
    ;
    puVar4[2] = local_3c;
    puVar4[3] = local_38;
    QObject::connectImpl
              ((Connection *)&local_50,iVar8,&local_4c,uVar5,&local_3c,puVar4,0,0,
               &BaseWidget::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)&local_50);
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    local_4c = BaseWidget::sig_operatorFailed;
    local_48 = 0;
    local_3c = (GeneralDialog *)DialogControl::slots_operatorFailed;
    local_38 = (QObject *)0x0;
    puVar4 = operator_new(0x10);
    puVar4[1] = QtPrivate::QSlotObject<void(DialogControl::*)(),QtPrivate::List<>,void>::impl;
    puVar4[2] = local_3c;
    *puVar4 = 1;
    puVar4[3] = local_38;
    QObject::connectImpl
              ((Connection *)&local_50,iVar8,&local_4c,uVar5,&local_3c,puVar4,0,0,
               &BaseWidget::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)&local_50);
    uVar5 = BleControl::getInstance();
    uVar6 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x3c) = uVar5;
    local_4c = BleControl::signalFrontWheelLeakage;
    local_48 = 0;
    local_3c = (GeneralDialog *)DialogControl::slots_getFrontTirePressureFastLoss;
    local_38 = (QObject *)0x0;
    puVar4 = operator_new(0x10);
    *puVar4 = 1;
    puVar4[1] = QtPrivate::QSlotObject<void(DialogControl::*)(int),QtPrivate::List<int>,void>::impl;
    puVar4[2] = local_3c;
    puVar4[3] = local_38;
    QObject::connectImpl
              ((Connection *)&local_50,uVar5,&local_4c,uVar6,&local_3c,puVar4,0,0,
               &BleControl::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)&local_50);
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    uVar6 = *(undefined4 *)(param_1 + 0x3c);
    local_4c = BleControl::signalRearWheelLeakage;
    local_48 = 0;
    local_3c = (GeneralDialog *)DialogControl::slots_getRearTirePressureFastLoss;
    local_38 = (QObject *)0x0;
    puVar4 = operator_new(0x10);
    puVar4[1] = QtPrivate::QSlotObject<void(DialogControl::*)(int),QtPrivate::List<int>,void>::impl;
    puVar4[2] = local_3c;
    *puVar4 = 1;
    puVar4[3] = local_38;
    QObject::connectImpl
              ((Connection *)&local_50,uVar6,&local_4c,uVar5,&local_3c,puVar4,0,0,
               &BleControl::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)&local_50);
  }
  bVar1 = (bool)(**(code **)(**(int **)(iVar8 + 0x44) + 0x4a4))();
  (**(code **)(**(int **)(iVar8 + 0x44) + 0x4a0))();
  uVar5 = *(undefined4 *)(param_1 + 0x34);
  iVar7 = ConfigWord::GetInstance();
  local_3c = *(GeneralDialog **)(iVar7 + 8);
  local_38 = *(QObject **)(iVar7 + 0xc);
  local_34 = *(undefined4 *)(iVar7 + 0x10);
  uStack_30 = *(undefined4 *)(iVar7 + 0x14);
  local_2c = *(undefined4 *)(iVar7 + 0x18);
  DialogControl::slots_setConfigWord(uVar5,local_3c,local_38,local_34,uStack_30,local_2c);
  DialogControl::getBaseWidgetTheme(SUB41(*(undefined4 *)(param_1 + 0x34),0));
  DialogControl::getLockAndCharge(SUB41(*(undefined4 *)(param_1 + 0x34),0),bVar1);
  DialogControl::bindMcuModule();
  return;
}
