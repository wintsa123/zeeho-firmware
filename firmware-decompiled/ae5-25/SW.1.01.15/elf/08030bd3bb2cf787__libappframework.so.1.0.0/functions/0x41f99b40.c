// 功能：ModuleManagerImpl：初始化 AllModules。
// 名称：initAllModules
// 地址：0x41f99b40
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::initAllModules() */

void __thiscall spappframework::ModuleManagerImpl::initAllModules(ModuleManagerImpl *this)

{
  undefined4 uVar1;
  int iVar2;
  QDebug *pQVar3;
  QDebug *pQVar4;
  int iVar5;
  QString aQStack_58 [4];
  QDebug aQStack_54 [4];
  QDebug aQStack_50 [4];
  int *local_4c [2];
  int local_44 [2];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  for (iVar5 = 0;
      iVar5 < *(int *)(*(int *)(this + 0x18) + 0xc) - *(int *)(*(int *)(this + 0x18) + 8);
      iVar5 = iVar5 + 1) {
    uVar1 = QList<QString>::at((QList<QString> *)(this + 0x18),iVar5);
    (**(code **)(*(int *)this + 0x30))
              ((QSharedPointer<spappframework::Module> *)local_4c,this,uVar1);
    if (local_4c[0] != (int *)0x0) {
      (**(code **)(*local_4c[0] + 0x30))((QWeakPointer *)&local_3c);
      QSharedPointer<spappframework::ModuleProperty>::QSharedPointer<spappframework::ModuleProperty>
                ((QSharedPointer<spappframework::ModuleProperty> *)local_44,
                 (QWeakPointer *)&local_3c);
      QWeakPointer<spappframework::ModuleProperty>::~QWeakPointer
                ((QWeakPointer<spappframework::ModuleProperty> *)&local_3c);
      if (local_44[0] != 0) {
        ModuleProperty::getName();
        iVar2 = QtPrivate::QStringList_contains(this + 0x14,aQStack_58,1);
        if (iVar2 == 0) {
          local_3c = 1;
          uStack_38 = 0x6f;
          pQVar3 = aQStack_54;
          local_34 = "core/modulemanager/modulemanager.cpp";
          local_30 = "void spappframework::ModuleManagerImpl::initAllModules()";
          local_2c = "default";
          QMessageLogger::debug();
          pQVar4 = (QDebug *)QDebug::operator<<(pQVar3,"[QT]");
          pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[ModuleManager]");
          ModuleProperty::getName();
          pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)aQStack_50);
          QDebug::operator<<(pQVar4,"already initialized.");
          QString::~QString((QString *)aQStack_50);
        }
        else {
          (**(code **)(*local_4c[0] + 0x34))();
          moduleStateChanged(this,aQStack_58,1);
          local_3c = 1;
          uStack_38 = 0x67;
          local_34 = "core/modulemanager/modulemanager.cpp";
          local_30 = "void spappframework::ModuleManagerImpl::initAllModules()";
          local_2c = "default";
          QMessageLogger::debug();
          pQVar3 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[ModuleManager]");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,aQStack_58);
          QDebug::operator<<(pQVar3,"initial successful!");
          pQVar3 = aQStack_50;
        }
        QDebug::~QDebug(pQVar3);
        QString::~QString(aQStack_58);
      }
      QSharedPointer<spappframework::ModuleProperty>::~QSharedPointer
                ((QSharedPointer<spappframework::ModuleProperty> *)local_44);
    }
    QSharedPointer<spappframework::Module>::~QSharedPointer
              ((QSharedPointer<spappframework::Module> *)local_4c);
  }
  return;
}
