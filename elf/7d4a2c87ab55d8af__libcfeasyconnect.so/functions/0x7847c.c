// 功能：BaseWidget：初始化 数据。
// 名称：initData
// 地址：0x7847c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::initData() */

void __thiscall BaseWidget::initData(BaseWidget *this)

{
  QDebug *pQVar1;
  undefined4 *puVar2;
  int iVar3;
  QDebug aQStack_50 [4];
  QDateTime aQStack_4c [4];
  QString aQStack_48 [4];
  code *local_44;
  uint local_40;
  code *local_3c;
  uint local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (code *)0x1;
  local_38 = 0x91;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::initData()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x91);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initData");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initData:");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)&local_44);
  QString::~QString(aQStack_48);
  QDateTime::~QDateTime(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  initMenu();
  initMcuSignal(this);
  refreshData(this);
  iVar3 = *(int *)(this + 0x50);
  local_40 = (uint)*(byte *)(iVar3 + 0x10);
  if (local_40 == 0) {
    local_44 = IpcModule::m_signal_get_keyword;
    local_3c = slots_get_fun_config_word;
    local_38 = local_40;
    puVar2 = operator_new(0x10);
    *puVar2 = 1;
    puVar2[1] = QtPrivate::QSlotObject<void(BaseWidget::*)(),QtPrivate::List<>,void>::impl;
    puVar2[2] = local_3c;
    puVar2[3] = local_38;
    QObject::connectImpl
              (aQStack_48,iVar3,(QString *)&local_44,this,&local_3c,puVar2,0,0,
               &IpcModule::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)aQStack_48);
  }
  else {
    slots_get_fun_config_word(this);
  }
  local_44 = BaseTheme::end_check_anim;
  local_40 = 0;
  local_3c = initData;
  local_38 = 0;
  QObject::disconnectImpl
            (*(QObject **)(this + 0x44),(void **)&local_44,(QObject *)this,&local_3c,
             (QMetaObject *)&BaseTheme::staticMetaObject);
  return;
}
