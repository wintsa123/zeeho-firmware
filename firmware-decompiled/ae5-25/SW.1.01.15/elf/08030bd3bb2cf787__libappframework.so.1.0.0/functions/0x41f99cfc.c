// 功能：ModuleManagerImpl::finalAllModules4PowerOff：发出 moduleFinalBegin 后按初始化列表逆序获取模块并调用 final 虚方法，失败则记录警告并通知模块状态为 0。
// 名称：finalAllModules4PowerOff
// 地址：0x41f99cfc
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::finalAllModules4PowerOff() */

int __thiscall spappframework::ModuleManagerImpl::finalAllModules4PowerOff(ModuleManagerImpl *this)

{
  int *piVar1;
  undefined4 uVar2;
  QDebug *pQVar3;
  int iVar4;
  int iVar5;
  QDebug aQStack_54 [4];
  QString aQStack_50 [4];
  int *local_4c;
  undefined4 local_48;
  QSharedPointer<spappframework::ModuleProperty> local_44 [8];
  int *local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  moduleFinalBegin(this);
  iVar4 = 0;
  local_4c = (int *)0x0;
  local_48 = 0;
  iVar5 = *(int *)(*(int *)(this + 0x1c) + 0xc) - *(int *)(*(int *)(this + 0x1c) + 8);
  while (iVar5 = iVar5 + -1, -1 < iVar5) {
    uVar2 = QList<QString>::at((QList<QString> *)(this + 0x1c),iVar5);
    (**(code **)(*(int *)this + 0x30))
              ((QSharedPointer<spappframework::Module> *)&local_3c,this,uVar2);
    uVar2 = local_38;
    piVar1 = local_3c;
    local_38 = local_48;
    local_48 = uVar2;
    local_3c = local_4c;
    local_4c = piVar1;
    QSharedPointer<spappframework::Module>::~QSharedPointer
              ((QSharedPointer<spappframework::Module> *)&local_3c);
    if (local_4c != (int *)0x0) {
      iVar4 = (**(code **)(*local_4c + 0x3c))();
      if (iVar4 == 0) {
        uVar2 = QList<QString>::at((QList<QString> *)(this + 0x1c),iVar5);
        moduleStateChanged(this,uVar2,0);
      }
      else {
        (**(code **)(*local_4c + 0x30))((QSharedPointer<spappframework::Module> *)&local_3c);
        QSharedPointer<spappframework::ModuleProperty>::
        QSharedPointer<spappframework::ModuleProperty>(local_44,(QWeakPointer *)&local_3c);
        QWeakPointer<spappframework::ModuleProperty>::~QWeakPointer
                  ((QWeakPointer<spappframework::ModuleProperty> *)&local_3c);
        local_3c = (int *)0x1;
        local_38 = 0x86;
        local_34 = "core/modulemanager/modulemanager.cpp";
        local_30 = "int spappframework::ModuleManagerImpl::finalAllModules4PowerOff()";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Warning]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[ModuleManager]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x86);
        ModuleProperty::getName();
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,aQStack_50);
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"final() failed");
        QDebug::operator<<(pQVar3,iVar4);
        QString::~QString(aQStack_50);
        QDebug::~QDebug(aQStack_54);
        QSharedPointer<spappframework::ModuleProperty>::~QSharedPointer(local_44);
      }
    }
  }
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)&local_4c);
  return iVar4;
}
