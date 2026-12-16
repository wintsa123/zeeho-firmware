// 功能：ModuleManagerImpl：读取 Module。
// 名称：getModule
// 地址：0x41f99a34
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::getModule(QString const&) */

QString * spappframework::ModuleManagerImpl::getModule(QString *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  int in_r1;
  QSharedPointer *pQVar3;
  QString *in_r2;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  QMutex::lock();
  iVar1 = QMapData<QString,QSharedPointer<spappframework::Module>>::findNode
                    (*(QMapData<QString,QSharedPointer<spappframework::Module>> **)(in_r1 + 0xc),
                     in_r2);
  if (iVar1 == 0) {
    local_34 = 1;
    uStack_30 = 0x32;
    local_2c = "core/modulemanager/modulemanager.cpp";
    local_28 =
    "virtual QSharedPointer<spappframework::Module> spappframework::ModuleManagerImpl::getModule(const QString&)"
    ;
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ModuleManager]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x32);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,in_r2);
    QDebug::operator<<(pQVar2,"is not exist!!!");
    QDebug::~QDebug((QDebug *)&local_3c);
  }
  else {
    local_3c = 0;
    uStack_38 = 0;
    iVar1 = QMapData<QString,QSharedPointer<spappframework::Module>>::findNode
                      (*(QMapData<QString,QSharedPointer<spappframework::Module>> **)(in_r1 + 0xc),
                       in_r2);
    if (iVar1 == 0) {
      pQVar3 = (QSharedPointer *)&local_3c;
    }
    else {
      pQVar3 = (QSharedPointer *)(iVar1 + 0x10);
    }
    QSharedPointer<spappframework::Module>::QSharedPointer
              ((QSharedPointer<spappframework::Module> *)&local_34,pQVar3);
    QSharedPointer<spappframework::Module>::operator=
              ((QSharedPointer<spappframework::Module> *)param_1,(QSharedPointer *)&local_34);
    QSharedPointer<spappframework::Module>::~QSharedPointer
              ((QSharedPointer<spappframework::Module> *)&local_34);
    QSharedPointer<spappframework::Module>::~QSharedPointer
              ((QSharedPointer<spappframework::Module> *)&local_3c);
  }
  QMutex::unlock();
  return param_1;
}
