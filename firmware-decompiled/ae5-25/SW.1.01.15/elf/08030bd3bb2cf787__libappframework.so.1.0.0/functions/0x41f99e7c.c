// 功能：ModuleManagerImpl::reorderbyDependency：按依赖映射对模块初始化序列做深度优先拓扑重排，发现循环或深度超限时输出错误日志。
// 名称：reorderbyDependency
// 地址：0x41f99e7c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::reorderbyDependency(QString const&, QStringList&,
   QMap<QString, QSharedPointer<QStringList> > const&, int&) */

void __thiscall
spappframework::ModuleManagerImpl::reorderbyDependency
          (ModuleManagerImpl *this,QString *param_1,QStringList *param_2,QMap *param_3,int *param_4)

{
  QDebug *pQVar1;
  int iVar2;
  QString *pQVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  QDebug aQStack_50 [4];
  int local_4c;
  QDebug aQStack_48 [4];
  QList<QString> *local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar6 = 0;
  local_3c = 0;
  local_38 = 0;
  iVar2 = *(int *)(*(int *)param_3 + 0xc);
  if (*(int *)(*(int *)param_3 + 0xc) == 0) {
LAB_41f99e9e:
    puVar7 = &local_3c;
  }
  else {
    do {
      iVar4 = operator<((QString *)(iVar2 + 0xc),param_1);
      if (iVar4 == 0) {
        iVar4 = *(int *)(iVar2 + 4);
        iVar6 = iVar2;
      }
      else {
        iVar4 = *(int *)(iVar2 + 8);
      }
      iVar2 = iVar4;
    } while (iVar4 != 0);
    if ((iVar6 == 0) || (iVar2 = operator<(param_1,(QString *)(iVar6 + 0xc)), iVar2 != 0))
    goto LAB_41f99e9e;
    puVar7 = (undefined4 *)(iVar6 + 0x10);
  }
  local_44 = (QList<QString> *)*puVar7;
  local_40 = puVar7[1];
  if (local_40 != 0) {
    FUN_41f985f0(&local_40);
  }
  QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)&local_3c);
  if (local_44 != (QList<QString> *)0x0) {
    iVar6 = QList<QString>::count(local_44);
    if (iVar6 == 0) {
      local_3c = 1;
      local_38 = 0xa2;
      local_34 = "core/modulemanager/modulemanager.cpp";
      local_30 =
      "void spappframework::ModuleManagerImpl::reorderbyDependency(const QString&, QStringList&, const QMap<QString, QSharedPointer<QStringList> >&, int&)"
      ;
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ModuleManager]");
      QDebug::operator<<(pQVar1,"No depend module,return.");
    }
    else {
      if (*param_4 <= *(int *)(*(int *)(this + 0xc) + 4)) {
        *param_4 = *param_4 + 1;
        for (iVar6 = 0; iVar2 = QList<QString>::count(local_44), iVar6 < iVar2; iVar6 = iVar6 + 1) {
          iVar2 = QList<QString>::indexOf((QList<QString> *)param_2,param_1,0);
          pQVar3 = (QString *)QList<QString>::at(local_44,iVar6);
          iVar4 = QList<QString>::indexOf((QList<QString> *)param_2,pQVar3,0);
          if (iVar2 == -1) {
            local_3c = 1;
            local_38 = 0xb2;
            local_34 = "core/modulemanager/modulemanager.cpp";
            local_30 =
            "void spappframework::ModuleManagerImpl::reorderbyDependency(const QString&, QStringList&, const QMap<QString, QSharedPointer<QStringList> >&, int&)"
            ;
            local_2c = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ModuleManager]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xb2);
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
            piVar5 = (int *)QDebug::operator<<(pQVar1,"is not in the list,check plz.");
            local_4c = *piVar5;
            *(int *)(local_4c + 0xc) = *(int *)(local_4c + 0xc) + 1;
            operator<<(aQStack_48,(QDebug *)&local_4c,param_2);
            QDebug::~QDebug(aQStack_48);
            QDebug::~QDebug((QDebug *)&local_4c);
            QDebug::~QDebug(aQStack_50);
            break;
          }
          if (iVar2 < iVar4) {
            QList<QString>::detach((QList<QString> *)param_2);
            QListData::move((int)param_2,iVar4);
            pQVar3 = (QString *)QList<QString>::at(local_44,iVar6);
            reorderbyDependency(this,pQVar3,param_2,param_3,param_4);
          }
        }
        *param_4 = *param_4 + -1;
        goto LAB_41f99ec2;
      }
      local_3c = 1;
      local_38 = 0xa7;
      local_34 = "core/modulemanager/modulemanager.cpp";
      local_30 =
      "void spappframework::ModuleManagerImpl::reorderbyDependency(const QString&, QStringList&, const QMap<QString, QSharedPointer<QStringList> >&, int&)"
      ;
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ModuleManager]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xa7);
      QDebug::operator<<(pQVar1,"module depends error, check plz.");
    }
    QDebug::~QDebug(aQStack_48);
  }
LAB_41f99ec2:
  QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)&local_44);
  return;
}
