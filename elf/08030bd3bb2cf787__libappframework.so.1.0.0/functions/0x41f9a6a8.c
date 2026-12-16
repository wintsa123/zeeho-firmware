// 功能：ModuleManagerImpl：加载 ModuleByName。
// 名称：loadModuleByName
// 地址：0x41f9a6a8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::loadModuleByName(QString const&) */

uint __thiscall
spappframework::ModuleManagerImpl::loadModuleByName(ModuleManagerImpl *this,QString *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QString *pQVar3;
  QVariant *pQVar4;
  uint uVar5;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = 1;
  uStack_34 = 0x16e;
  local_30 = "core/modulemanager/modulemanager.cpp";
  local_2c = "bool spappframework::ModuleManagerImpl::loadModuleByName(const QString&)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ModuleManager]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"loadModuleByName");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x16e);
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_3c);
  iVar2 = QMapData<QString,QSharedPointer<spappframework::Module>>::findNode
                    (*(QMapData<QString,QSharedPointer<spappframework::Module>> **)(this + 0xc),
                     param_1);
  if (iVar2 == 0) {
    pQVar3 = (QString *)
             QMap<QString,QMap<QString,QVariant>>::operator[]
                       ((QMap<QString,QMap<QString,QVariant>> *)(this + 8),param_1);
    QString::QString((QString *)aQStack_3c,"ModuleOnOff");
    pQVar4 = (QVariant *)QMap<QString,QVariant>::operator[](pQVar3);
    QVariant::QVariant((QVariant *)&local_38,false);
    iVar2 = QVariant::cmp(pQVar4);
    QVariant::~QVariant((QVariant *)&local_38);
    QString::~QString((QString *)aQStack_3c);
    if (iVar2 == 0) {
      pQVar3 = (QString *)
               QMap<QString,QMap<QString,QVariant>>::operator[]
                         ((QMap<QString,QMap<QString,QVariant>> *)(this + 8),param_1);
      QString::QString((QString *)&local_38,"PlunginName");
      QMap<QString,QVariant>::operator[](pQVar3);
      QVariant::toString();
      QString::~QString((QString *)&local_38);
      uVar5 = (**(code **)(*(int *)this + 0x34))(this,aQStack_3c,1);
      uVar5 = uVar5 >> 0x1f;
      QString::~QString((QString *)aQStack_3c);
    }
    else {
      local_38 = 1;
      uStack_34 = 0x176;
      local_30 = "core/modulemanager/modulemanager.cpp";
      local_2c = "bool spappframework::ModuleManagerImpl::loadModuleByName(const QString&)";
      local_28 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ModuleManager]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x176);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
      QDebug::operator<<(pQVar1,"moduleonoff is false");
      uVar5 = 0;
      QDebug::~QDebug(aQStack_3c);
    }
  }
  else {
    local_38 = 1;
    uStack_34 = 0x171;
    local_30 = "core/modulemanager/modulemanager.cpp";
    local_2c = "bool spappframework::ModuleManagerImpl::loadModuleByName(const QString&)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ModuleManager]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x171);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
    QDebug::operator<<(pQVar1,"already load");
    uVar5 = 1;
    QDebug::~QDebug(aQStack_3c);
  }
  return uVar5;
}
