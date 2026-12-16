// 功能：ModuleManagerImpl::moduleStartup：按名查找模块与属性；若尚未在已启动列表则记录 "startup initialized." 返回 1，否则调用模块启动虚方法并加锁把模块名从待启动列表移入已启动列表，成功时通知状态 2。
// 名称：moduleStartup
// 地址：0x41f9ca2c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::moduleStartup(QString const&) */

undefined4 __thiscall
spappframework::ModuleManagerImpl::moduleStartup(ModuleManagerImpl *this,QString *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  QDebug aQStack_50 [4];
  int *local_4c [2];
  int local_44 [2];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  (**(code **)(*(int *)this + 0x30))
            ((QSharedPointer<spappframework::Module> *)local_4c,this,param_1);
  if (local_4c[0] != (int *)0x0) {
    (**(code **)(*local_4c[0] + 0x30))((QWeakPointer *)&local_3c);
    QSharedPointer<spappframework::ModuleProperty>::QSharedPointer<spappframework::ModuleProperty>
              ((QSharedPointer<spappframework::ModuleProperty> *)local_44,(QWeakPointer *)&local_3c)
    ;
    QWeakPointer<spappframework::ModuleProperty>::~QWeakPointer
              ((QWeakPointer<spappframework::ModuleProperty> *)&local_3c);
    if (local_44[0] != 0) {
      ModuleProperty::getName();
      iVar1 = QtPrivate::QStringList_contains
                        ((QList<QString> *)(this + 0x14),(QWeakPointer *)&local_3c,1);
      QString::~QString((QString *)&local_3c);
      if (iVar1 == 0) {
        local_3c = 1;
        uStack_38 = 0x23d;
        local_34 = "core/modulemanager/modulemanager.cpp";
        local_30 = "int spappframework::ModuleManagerImpl::moduleStartup(const QString&)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ModuleManager]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
        QDebug::operator<<(pQVar2,"startup initialized.");
        uVar3 = 1;
        QDebug::~QDebug(aQStack_50);
      }
      else {
        iVar1 = (**(code **)(*local_4c[0] + 0x38))();
        QMutex::lock();
        ModuleProperty::getName();
        QList<QString>::removeOne((QList<QString> *)(this + 0x14),(QString *)&local_3c);
        QString::~QString((QString *)&local_3c);
        ModuleProperty::getName();
        QList<QString>::append((QList<QString> *)(this + 0x1c),(QString *)&local_3c);
        QString::~QString((QString *)&local_3c);
        QMutex::unlock();
        if (iVar1 == 0) {
          ModuleProperty::getName();
          moduleStateChanged(this,(QWeakPointer *)&local_3c,2);
          QString::~QString((QString *)&local_3c);
          local_3c = 1;
          uStack_38 = 0x239;
          local_34 = "core/modulemanager/modulemanager.cpp";
          local_30 = "int spappframework::ModuleManagerImpl::moduleStartup(const QString&)";
          local_2c = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ModuleManager]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
          QDebug::operator<<(pQVar2,"startup successful!");
          QDebug::~QDebug(aQStack_50);
          uVar3 = 0;
        }
        else {
          uVar3 = 0;
        }
      }
      QSharedPointer<spappframework::ModuleProperty>::~QSharedPointer
                ((QSharedPointer<spappframework::ModuleProperty> *)local_44);
      goto LAB_41f9cb46;
    }
    QSharedPointer<spappframework::ModuleProperty>::~QSharedPointer
              ((QSharedPointer<spappframework::ModuleProperty> *)local_44);
  }
  uVar3 = 0xffffffff;
LAB_41f9cb46:
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)local_4c);
  return uVar3;
}
