// 功能：ModuleManagerImpl::prepareInitList：清空初始化列表，遍历模块映射读取各模块属性得到优先级与依赖，构建优先级/依赖两张 QMap，按优先级排序初始化列表并调用 reorderbyDependency 按依赖调整。
// 名称：prepareInitList
// 地址：0x41f9a12c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::prepareInitList() */

void __thiscall spappframework::ModuleManagerImpl::prepareInitList(ModuleManagerImpl *this)

{
  int iVar1;
  QMapData *pQVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  QString *pQVar6;
  int iVar7;
  QDebug *pQVar8;
  int *piVar9;
  uint uVar10;
  QMapData *pQVar11;
  ModuleProperty *pMVar12;
  ExternalRefCountData *pEVar13;
  QMapData *pQVar14;
  QList<QString> *this_00;
  QMapData *pQVar15;
  int iVar16;
  QMapData *local_70;
  QMapData *local_6c;
  RefCount *local_68;
  int *local_64 [2];
  ModuleProperty *local_5c;
  undefined4 uStack_58;
  int local_54;
  ModuleProperty *local_50;
  int local_4c;
  int local_48;
  int local_44;
  int iStack_40;
  ExternalRefCountData *local_3c;
  ModuleProperty *local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  this_00 = (QList<QString> *)(this + 0x18);
  local_3c = *(ExternalRefCountData **)(this + 0x18);
  *(undefined4 **)(this + 0x18) = &QListData::shared_null;
  QList<QString>::~QList((QList<QString> *)&local_3c);
  local_70 = (QMapData *)&QMapDataBase::shared_null;
  local_6c = local_70;
  QMap<QString,QSharedPointer<spappframework::Module>>::QMap
            ((QMap<QString,QSharedPointer<spappframework::Module>> *)&local_4c,(QMap *)(this + 0xc))
  ;
  local_48 = 0;
  iStack_40 = local_4c + 8;
  if (*(int *)(local_4c + 0xc) == 0) {
    local_44 = iStack_40;
  }
  else {
    local_44 = *(int *)(local_4c + 0x14);
  }
  do {
    if ((local_48 != 0) || (local_44 == iStack_40)) {
      local_48 = local_48 + 1;
      QMap<QString,QSharedPointer<spappframework::Module>>::~QMap
                ((QMap<QString,QSharedPointer<spappframework::Module>> *)&local_4c);
      iVar1 = QList<QString>::count(this_00);
      if (iVar1 < 2) {
        local_3c = (ExternalRefCountData *)0x1;
        local_38 = (ModuleProperty *)0xe8;
        local_34 = "core/modulemanager/modulemanager.cpp";
        local_30 = "void spappframework::ModuleManagerImpl::prepareInitList()";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar8 = (QDebug *)QDebug::operator<<((QDebug *)&local_4c,"[QT]");
        pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,"[ModuleManager]");
        pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,"initList\'s count is ");
        iVar1 = QList<QString>::count(this_00);
        pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,iVar1);
        QDebug::operator<<(pQVar8,",no need parser depends");
        QDebug::~QDebug((QDebug *)&local_4c);
      }
      else {
        iVar1 = 0;
        local_68 = (RefCount *)0x0;
        local_64[0] = &QArrayData::shared_null;
        do {
          pQVar6 = (QString *)QList<QString>::at(this_00,iVar1);
          QString::operator=((QString *)local_64,pQVar6);
          reorderbyDependency(this,(QString *)local_64,(QStringList *)this_00,(QMap *)&local_6c,
                              (int *)&local_68);
          iVar1 = QList<QString>::indexOf(this_00,(QString *)local_64,0);
          iVar1 = iVar1 + 1;
          iVar4 = QList<QString>::count(this_00);
        } while (iVar1 < iVar4);
        local_3c = (ExternalRefCountData *)0x1;
        local_38 = (ModuleProperty *)0xf8;
        local_34 = "core/modulemanager/modulemanager.cpp";
        local_30 = "void spappframework::ModuleManagerImpl::prepareInitList()";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar8 = (QDebug *)QDebug::operator<<((QDebug *)&local_5c,"[QT]");
        pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,"[ModuleManager]");
        piVar9 = (int *)QDebug::operator<<(pQVar8,"initList is:\n");
        local_54 = *piVar9;
        *(int *)(local_54 + 0xc) = *(int *)(local_54 + 0xc) + 1;
        operator<<((QMap<QString,QSharedPointer<spappframework::Module>> *)&local_4c,
                   (QDebug *)&local_54,this_00);
        QDebug::~QDebug((QDebug *)&local_4c);
        QDebug::~QDebug((QDebug *)&local_54);
        QDebug::~QDebug((QDebug *)&local_5c);
        QString::~QString((QString *)local_64);
      }
      QMap<QString,QSharedPointer<QStringList>>::~QMap
                ((QMap<QString,QSharedPointer<QStringList>> *)&local_6c);
      QMap<QString,spappframework::_ModulePriority>::~QMap
                ((QMap<QString,spappframework::_ModulePriority> *)&local_70);
      return;
    }
    local_48 = local_48 + 1;
    QSharedPointer<spappframework::Module>::QSharedPointer
              ((QSharedPointer<spappframework::Module> *)local_64,
               (QSharedPointer *)(local_44 + 0x10));
    for (; local_48 != 0; local_48 = local_48 + -1) {
      (**(code **)(*local_64[0] + 0x30))((QList<QString> *)&local_3c);
      local_5c = (ModuleProperty *)0x0;
      uStack_58 = 0;
      QSharedPointer<spappframework::ModuleProperty>::internalSet
                ((QSharedPointer<spappframework::ModuleProperty> *)&local_5c,local_3c,local_38);
      QWeakPointer<spappframework::ModuleProperty>::~QWeakPointer
                ((QWeakPointer<spappframework::ModuleProperty> *)&local_3c);
      if (local_5c == (ModuleProperty *)0x0) {
        local_3c = (ExternalRefCountData *)0x1;
        local_38 = (ModuleProperty *)0xe1;
        local_34 = "core/modulemanager/modulemanager.cpp";
        local_30 = "void spappframework::ModuleManagerImpl::prepareInitList()";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar8 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"[QT]");
        pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,"[Error]");
        pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,"[ModuleManager]");
        pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,"line:");
        pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,0xe1);
        QDebug::operator<<(pQVar8,"property is null)");
        QDebug::~QDebug((QDebug *)&local_54);
      }
      else {
        ModuleProperty::getName();
        iVar1 = ModuleProperty::getPriority(local_5c);
        if (1 < *(uint *)local_70) {
          pQVar2 = (QMapData *)QMapDataBase::createData();
          if (*(QMapNode<QString,spappframework::_ModulePriority> **)(local_70 + 0xc) !=
              (QMapNode<QString,spappframework::_ModulePriority> *)0x0) {
            puVar3 = (uint *)QMapNode<QString,spappframework::_ModulePriority>::copy
                                       (*(QMapNode<QString,spappframework::_ModulePriority> **)
                                         (local_70 + 0xc),pQVar2);
            uVar10 = *puVar3;
            *(uint **)(pQVar2 + 0xc) = puVar3;
            *puVar3 = uVar10 & 3 | (uint)(pQVar2 + 8);
          }
          iVar4 = QtPrivate::RefCount::deref((RefCount *)local_70);
          if (iVar4 == 0) {
            QMapData<QString,spappframework::_ModulePriority>::destroy
                      ((QMapData<QString,spappframework::_ModulePriority> *)local_70);
          }
          local_70 = pQVar2;
          QMapDataBase::recalcMostLeftNode();
        }
        pQVar15 = (QMapData *)0x0;
        pQVar2 = *(QMapData **)(local_70 + 0xc);
        pQVar11 = local_70 + 8;
        while (pQVar14 = pQVar2, pQVar14 != (QMapData *)0x0) {
          iVar4 = operator<((QString *)(pQVar14 + 0xc),(QString *)&local_68);
          if (iVar4 == 0) {
            pQVar2 = *(QMapData **)(pQVar14 + 4);
            pQVar15 = pQVar14;
          }
          else {
            pQVar2 = *(QMapData **)(pQVar14 + 8);
          }
          pQVar11 = pQVar14;
        }
        if ((pQVar15 == (QMapData *)0x0) ||
           (iVar4 = operator<((QString *)&local_68,(QString *)(pQVar15 + 0xc)), iVar4 != 0)) {
          iVar4 = QMapDataBase::createNode((int)local_70,0x14,(QMapNodeBase *)0x4,SUB41(pQVar11,0));
          *(RefCount **)(iVar4 + 0xc) = local_68;
          QtPrivate::RefCount::ref(local_68);
          *(int *)(iVar4 + 0x10) = iVar1;
        }
        else {
          *(int *)(pQVar15 + 0x10) = iVar1;
        }
        ModuleProperty::getDependName();
        if (1 < *(uint *)local_6c) {
          pQVar2 = (QMapData *)QMapDataBase::createData();
          if (*(QMapNode<QString,QSharedPointer<QStringList>> **)(local_6c + 0xc) !=
              (QMapNode<QString,QSharedPointer<QStringList>> *)0x0) {
            puVar3 = (uint *)QMapNode<QString,QSharedPointer<QStringList>>::copy
                                       (*(QMapNode<QString,QSharedPointer<QStringList>> **)
                                         (local_6c + 0xc),pQVar2);
            uVar10 = *puVar3;
            *(uint **)(pQVar2 + 0xc) = puVar3;
            *puVar3 = uVar10 & 3 | (uint)(pQVar2 + 8);
          }
          iVar4 = QtPrivate::RefCount::deref((RefCount *)local_6c);
          if (iVar4 == 0) {
            QMapData<QString,QSharedPointer<QStringList>>::destroy
                      ((QMapData<QString,QSharedPointer<QStringList>> *)local_6c);
          }
          local_6c = pQVar2;
          QMapDataBase::recalcMostLeftNode();
        }
        pQVar2 = (QMapData *)0x0;
        pQVar11 = *(QMapData **)(local_6c + 0xc);
        pQVar15 = local_6c + 8;
        while (pQVar14 = pQVar11, pQVar14 != (QMapData *)0x0) {
          iVar4 = operator<((QString *)(pQVar14 + 0xc),(QString *)&local_68);
          if (iVar4 == 0) {
            pQVar11 = *(QMapData **)(pQVar14 + 4);
            pQVar2 = pQVar14;
          }
          else {
            pQVar11 = *(QMapData **)(pQVar14 + 8);
          }
          pQVar15 = pQVar14;
        }
        if ((pQVar2 == (QMapData *)0x0) ||
           (iVar4 = operator<((QString *)&local_68,(QString *)(pQVar2 + 0xc)), iVar4 != 0)) {
          iVar4 = QMapDataBase::createNode((int)local_6c,0x18,(QMapNodeBase *)0x4,SUB41(pQVar15,0));
          *(RefCount **)(iVar4 + 0xc) = local_68;
          QtPrivate::RefCount::ref(local_68);
          *(int *)(iVar4 + 0x10) = local_54;
          *(ModuleProperty **)(iVar4 + 0x14) = local_50;
          if (local_50 != (ModuleProperty *)0x0) {
            FUN_41f985f0(iVar4 + 0x14);
          }
        }
        else {
          local_3c = (ExternalRefCountData *)local_54;
          local_38 = local_50;
          if (local_50 != (ModuleProperty *)0x0) {
            FUN_41f985f0(&local_38);
          }
          pMVar12 = *(ModuleProperty **)(pQVar2 + 0x14);
          *(ModuleProperty **)(pQVar2 + 0x14) = local_38;
          pEVar13 = *(ExternalRefCountData **)(pQVar2 + 0x10);
          *(ExternalRefCountData **)(pQVar2 + 0x10) = local_3c;
          local_3c = pEVar13;
          local_38 = pMVar12;
          QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)&local_3c);
        }
        QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)&local_54);
        for (iVar4 = 0; iVar5 = QList<QString>::count(this_00), iVar4 < iVar5; iVar4 = iVar4 + 1) {
          iVar5 = *(int *)(local_70 + 0xc);
          if (iVar5 == 0) {
LAB_41f9a3dc:
            iVar5 = 1;
          }
          else {
            pQVar6 = (QString *)QList<QString>::at(this_00,iVar4);
            iVar16 = 0;
            do {
              iVar7 = operator<((QString *)(iVar5 + 0xc),pQVar6);
              if (iVar7 == 0) {
                iVar7 = *(int *)(iVar5 + 4);
                iVar16 = iVar5;
              }
              else {
                iVar7 = *(int *)(iVar5 + 8);
              }
              iVar5 = iVar7;
            } while (iVar7 != 0);
            if ((iVar16 == 0) || (iVar5 = operator<(pQVar6,(QString *)(iVar16 + 0xc)), iVar5 != 0))
            goto LAB_41f9a3dc;
            iVar5 = *(int *)(iVar16 + 0x10);
          }
          if (iVar5 < iVar1) {
            QList<QString>::insert(this_00,iVar4,(QString *)&local_68);
            goto LAB_41f9a428;
          }
        }
        QList<QString>::append(this_00,(QString *)&local_68);
LAB_41f9a428:
        QString::~QString((QString *)&local_68);
      }
      QSharedPointer<spappframework::ModuleProperty>::~QSharedPointer
                ((QSharedPointer<spappframework::ModuleProperty> *)&local_5c);
    }
    QSharedPointer<spappframework::Module>::~QSharedPointer
              ((QSharedPointer<spappframework::Module> *)local_64);
    local_44 = QMapNodeBase::nextNode();
  } while( true );
}
