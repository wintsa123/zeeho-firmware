// 功能：构造 ComDeviceSelect 对象。
// 名称：ComDeviceSelect
// 地址：0x41ea2aa4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDeviceSelect::ComDeviceSelect(QStringList, ComDeviceSelect::ComDeviceType, QRect, QWidget*) */

ComDeviceSelect * __thiscall
ComDeviceSelect::ComDeviceSelect(ComDeviceSelect *this,int *param_2,int param_3)

{
  int *piVar1;
  void *pvVar2;
  QDebug *pQVar3;
  SetupDevicesModel *this_00;
  undefined4 uVar4;
  ComDeviceModel *pCVar5;
  int iVar6;
  code *pcVar7;
  undefined4 in_stack_0000000c;
  Connection aCStack_8c [4];
  Connection aCStack_88 [4];
  Connection aCStack_84 [4];
  Connection aCStack_80 [4];
  Connection aCStack_7c [4];
  Connection aCStack_78 [4];
  QString aQStack_74 [4];
  int *local_70 [2];
  int *local_68;
  undefined4 local_64;
  QDebug aQStack_60 [24];
  int *local_48;
  undefined4 local_44;
  char *local_40;
  char *local_3c;
  char *local_38;

  QWidget::QWidget((QWidget *)this,in_stack_0000000c,0);
  *(undefined ***)this = &PTR_metaObject_41f04ff0;
  *(undefined ***)(this + 8) = &PTR__ComDeviceSelect_41f050c0;
  pvVar2 = operator_new(0x34);
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  iVar6 = *param_2;
  *(void **)(this + 0x18) = pvVar2;
  *(undefined4 **)(this + 0x28) = &QListData::shared_null;
  *(int *)(this + 0x2c) = param_3;
  if (*(int *)(iVar6 + 0xc) - *(int *)(iVar6 + 8) < 1) {
    local_48 = (int *)0x1;
    local_44 = 0x232;
    local_40 = "dialog/comdialog.cpp";
    local_3c =
    "ComDeviceSelect::ComDeviceSelect(QStringList, ComDeviceSelect::ComDeviceType, QRect, QWidget*)"
    ;
    local_38 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[ComDialog]");
    QDebug::operator<<(pQVar3,"device number is not support!");
    QDebug::~QDebug(aQStack_60);
  }
  spappframework::ModuleManager::self();
  local_68 = (int *)0x0;
  local_64 = 0;
  Ui_ComDeviceSelectForm::setupUi(*(Ui_ComDeviceSelectForm **)(this + 0x18),(QWidget *)this);
  QPixmap::QPixmap((QPixmap *)aQStack_60);
  if (param_3 == 0) {
    QString::QString(aQStack_74,":/image/07_usb.png");
    QPixmap::QPixmap((QPixmap *)&local_48,aQStack_74,0);
    QPixmap::operator=((QPixmap *)aQStack_60,(QPixmap *)&local_48);
  }
  else if (param_3 == 1) {
    QString::QString(aQStack_74,":/image/07_card.png");
    QPixmap::QPixmap((QPixmap *)&local_48,aQStack_74,0);
    QPixmap::operator=((QPixmap *)aQStack_60,(QPixmap *)&local_48);
  }
  else {
    QString::QString(aQStack_74,":/image/01_android_auto.png");
    QPixmap::QPixmap((QPixmap *)&local_48,aQStack_74,0);
    QPixmap::operator=((QPixmap *)aQStack_60,(QPixmap *)&local_48);
  }
  QPixmap::~QPixmap((QPixmap *)&local_48);
  QString::~QString(aQStack_74);
  SpDisLabel::setIcon(*(QPixmap **)(*(int *)(this + 0x18) + 0x1c));
  iVar6 = *(int *)(*(int *)(this + 0x18) + 0x1c);
  QPixmap::height();
  QWidget::setFixedHeight(iVar6);
  QWidget::raise();
  iVar6 = *(int *)(*(int *)(this + 0x18) + 0x20);
  QPixmap::height();
  QWidget::setFixedHeight(iVar6);
  QObject::connect(aCStack_8c,*(undefined4 *)(*(int *)(this + 0x18) + 4),"2pressMask(QPoint)",this,
                   "2clickedDialogOutSig()",0);
  QMetaObject::Connection::~Connection(aCStack_8c);
  QWidget::setGeometry(this);
  if (param_3 == 2) {
    pcVar7 = *(code **)(*local_70[0] + 0x30);
    QString::QString(aQStack_74,"androidauto");
    (*pcVar7)((QPixmap *)&local_48,local_70[0],aQStack_74);
    uVar4 = local_44;
    piVar1 = local_48;
    local_44 = local_64;
    local_64 = uVar4;
    local_48 = local_68;
    local_68 = piVar1;
    QSharedPointer<spappframework::Module>::~QSharedPointer
              ((QSharedPointer<spappframework::Module> *)&local_48);
    QString::~QString(aQStack_74);
    if (local_68 == (int *)0x0) {
      local_48 = (int *)0x1;
      local_44 = 0x249;
      local_40 = "dialog/comdialog.cpp";
      local_3c =
      "ComDeviceSelect::ComDeviceSelect(QStringList, ComDeviceSelect::ComDeviceType, QRect, QWidget*)"
      ;
      local_38 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_74,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[ComDialog]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x249);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"get androidauto module failed.");
      QDebug::operator<<(pQVar3,"ComDeviceSelect");
      QDebug::~QDebug((QDebug *)aQStack_74);
    }
    else {
      this_00 = operator_new(0x44);
      SetupDevicesModel::SetupDevicesModel(this_00,(QObject *)this);
      *(SetupDevicesModel **)(this + 0x20) = this_00;
      (**(code **)(**(int **)(*(int *)(this + 0x18) + 0x28) + 0xd8))
                (*(int **)(*(int *)(this + 0x18) + 0x28),this_00);
      uVar4 = (**(code **)(*local_68 + 0x40))();
      QObject::connect(aCStack_88,uVar4,
                       "2refreshAAOnlineDevices(quint64, QSharedPointer<QHash<quint64, QString> >)",
                       this,"1refreshDeiviceList(quint64, QSharedPointer<QHash<quint64, QString> >)"
                       ,0);
      QMetaObject::Connection::~Connection(aCStack_88);
      uVar4 = (**(code **)(*local_68 + 0x40))();
      QObject::connect(aCStack_84,this,"2refreshDevList()",uVar4,"1getOnlineAADevice()",0);
      QMetaObject::Connection::~Connection(aCStack_84);
      uVar4 = (**(code **)(*local_68 + 0x40))();
      QObject::connect(aCStack_80,this,"2changeAADeviceConnectState(quint64)",uVar4,
                       "1changeAADeviceConnectState(quint64)",0);
      QMetaObject::Connection::~Connection(aCStack_80);
      uVar4 = (**(code **)(*local_68 + 0x40))();
      QObject::connect(aCStack_7c,uVar4,"2aaConnectDeviceChanged(quint64)",this,
                       "1curDeviceChanged(quint64)",0);
      QMetaObject::Connection::~Connection(aCStack_7c);
      QObject::connect(aCStack_78,*(undefined4 *)(*(int *)(this + 0x18) + 0x28),
                       "2itemClicked(QModelIndex)",this,"1itemClied(QModelIndex)",0);
      QMetaObject::Connection::~Connection(aCStack_78);
      refreshDevList(this);
    }
  }
  else {
    pCVar5 = operator_new(0x18);
    ComDeviceModel::ComDeviceModel(pCVar5,param_3,this);
    *(ComDeviceModel **)(this + 0x1c) = pCVar5;
    (**(code **)(**(int **)(*(int *)(this + 0x18) + 0x28) + 0xd8))
              (*(int **)(*(int *)(this + 0x18) + 0x28),pCVar5);
    QObject::connect(aQStack_74,*(undefined4 *)(*(int *)(this + 0x18) + 0x28),"2itemClicked(int)",
                     this,"1itemClicked(int)",0);
    QMetaObject::Connection::~Connection((Connection *)aQStack_74);
  }
  QPixmap::~QPixmap((QPixmap *)aQStack_60);
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)&local_68);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_70);
  return this;
}
