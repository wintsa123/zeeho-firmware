// 功能：ExeSvcControl：解析 Dependences。
// 名称：parseDependences
// 地址：0x421e611c
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* ExeSvcControl::parseDependences(QString const&, QList<spappframework::_ModuleInfo> const&,
   QStringList&, QSharedPointer<_ResumeActivityInfo>&) */

undefined4 __thiscall
ExeSvcControl::parseDependences
          (ExeSvcControl *this,QString *param_1,QList *param_2,QStringList *param_3,
          QSharedPointer *param_4)

{
  QDebug *pQVar1;
  int iVar2;
  QString *pQVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QString *pQVar7;
  QList<QString> *this_00;
  undefined4 uVar8;
  QDebug aQStack_58 [4];
  QDebug aQStack_54 [4];
  QDebug aQStack_50 [4];
  AutoPrint aAStack_4c [8];
  QString *local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  AutoPrint::AutoPrint(aAStack_4c,"[exeSVC]","parseDependences");
  local_3c = 1;
  local_38 = 0xc4;
  local_34 = "src/exesvc_svc.cpp";
  local_30 =
  "int ExeSvcControl::parseDependences(const QString&, const QList<spappframework::_ModuleInfo>&, QStringList&, QSharedPointer<_ResumeActivityInfo>&)"
  ;
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"module");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug((QDebug *)&local_44);
  if (*(int *)param_4 != 0) {
    iVar2 = QtPrivate::QStringList_contains(param_3,param_1,1);
    iVar4 = 0;
    if (iVar2 != 0) {
LAB_421e6538:
      uVar8 = 0;
      goto LAB_421e6584;
    }
LAB_421e61c0:
    iVar2 = *(int *)param_2;
    if (iVar4 < *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8)) {
      iVar2 = operator==(*(QString **)(iVar2 + (*(int *)(iVar2 + 8) + iVar4) * 4 + 0x10),param_1);
      if (iVar2 == 0) goto LAB_421e6212;
      pQVar7 = *(QString **)(*(int *)param_2 + (iVar4 + *(int *)(*(int *)param_2 + 8)) * 4 + 0x10);
      if (pQVar7 != (QString *)0x0) {
        pQVar3 = operator_new(8);
        *(undefined4 **)pQVar3 = &QArrayData::shared_null;
        *(undefined4 **)(pQVar3 + 4) = &QListData::shared_null;
        local_44 = pQVar3;
        local_40 = operator_new(0x10);
        local_40[3] = pQVar3;
        local_40[2] = QtSharedPointer::
                      ExternalRefCountWithCustomDeleter<_DependModuleInfo,QtSharedPointer::NormalDeleter>
                      ::deleter;
        *local_40 = 1;
        local_40[1] = 1;
        QString::operator=(local_44,pQVar7 + 4);
        pQVar3 = local_44;
        if (*(int *)(local_44 + 4) != *(int *)(pQVar7 + 0xc)) {
          QList<QString>::QList((QList *)&local_3c);
          uVar8 = *(undefined4 *)(pQVar3 + 4);
          *(undefined4 *)(pQVar3 + 4) = local_3c;
          local_3c = uVar8;
          QList<QString>::~QList((QList<QString> *)&local_3c);
        }
        local_3c = 1;
        local_38 = 0xdb;
        local_34 = "src/exesvc_svc.cpp";
        local_30 =
        "int ExeSvcControl::parseDependences(const QString&, const QList<spappframework::_ModuleInfo>&, QStringList&, QSharedPointer<_ResumeActivityInfo>&)"
        ;
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"insert to dModuleInfos");
        QDebug::operator<<(pQVar1,pQVar7);
        QDebug::~QDebug(aQStack_50);
        QMap<QString,QSharedPointer<_DependModuleInfo>>::insert
                  ((QString *)(*(int *)param_4 + 0xc),(QSharedPointer *)pQVar7);
        QList<QString>::append((QList<QString> *)param_3,param_1);
        iVar4 = QtPrivate::QStringList_contains(*(int *)param_4 + 8,param_1,1);
        if (iVar4 == 0) {
          QList<QString>::append((QList<QString> *)(*(int *)param_4 + 8),pQVar7);
        }
        local_3c = 1;
        local_38 = 0xe5;
        local_34 = "src/exesvc_svc.cpp";
        local_30 =
        "int ExeSvcControl::parseDependences(const QString&, const QList<spappframework::_ModuleInfo>&, QStringList&, QSharedPointer<_ResumeActivityInfo>&)"
        ;
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"dependModules");
        this_00 = (QList<QString> *)(pQVar7 + 8);
        QDebug::QDebug(aQStack_50,pQVar1);
        operator<<(aQStack_54,aQStack_50,this_00);
        QDebug::~QDebug(aQStack_54);
        QDebug::~QDebug(aQStack_50);
        QDebug::~QDebug(aQStack_58);
        for (iVar4 = 0; iVar2 = QList<QString>::size(this_00), iVar4 < iVar2; iVar4 = iVar4 + 1) {
          iVar2 = QList<QString>::indexOf((QList<QString> *)(*(int *)param_4 + 8),param_1,0);
          pQVar7 = (QString *)QList<QString>::at(this_00,iVar4);
          iVar5 = QList<QString>::indexOf((QList<QString> *)(*(int *)param_4 + 8),pQVar7,0);
          if (iVar5 == -1) {
            pQVar7 = (QString *)QList<QString>::at(this_00,iVar4);
            QList<QString>::insert((QList<QString> *)(*(int *)param_4 + 8),iVar2,pQVar7);
          }
          else if (iVar2 < iVar5) {
            iVar6 = *(int *)param_4;
            QList<QString>::detach((QList<QString> *)(iVar6 + 8));
            QListData::move(iVar6 + 8,iVar5);
          }
          pQVar7 = (QString *)QList<QString>::at(this_00,iVar4);
          iVar6 = parseDependences(this,pQVar7,param_2,param_3,param_4);
          if (iVar6 == 0) {
            local_3c = 1;
            local_38 = 0xf6;
            local_34 = "src/exesvc_svc.cpp";
            local_30 =
            "int ExeSvcControl::parseDependences(const QString&, const QList<spappframework::_ModuleInfo>&, QStringList&, QSharedPointer<_ResumeActivityInfo>&)"
            ;
            local_2c = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"parse ");
            pQVar7 = (QString *)QList<QString>::at(this_00,iVar4);
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pQVar7);
            QDebug::operator<<(pQVar1,"success");
          }
          else {
            local_3c = 1;
            local_38 = 0xf4;
            local_34 = "src/exesvc_svc.cpp";
            local_30 =
            "int ExeSvcControl::parseDependences(const QString&, const QList<spappframework::_ModuleInfo>&, QStringList&, QSharedPointer<_ResumeActivityInfo>&)"
            ;
            local_2c = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf4);
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"parse ");
            pQVar7 = (QString *)QList<QString>::at(this_00,iVar4);
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pQVar7);
            QDebug::operator<<(pQVar1,"failed");
          }
          QDebug::~QDebug(aQStack_50);
          local_3c = 1;
          local_38 = 0xf9;
          local_34 = "src/exesvc_svc.cpp";
          local_30 =
          "int ExeSvcControl::parseDependences(const QString&, const QList<spappframework::_ModuleInfo>&, QStringList&, QSharedPointer<_ResumeActivityInfo>&)"
          ;
          local_2c = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"parseDependences");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar2);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar5);
          QDebug::QDebug(aQStack_54,pQVar1);
          operator<<(aQStack_50,aQStack_54,*(int *)param_4 + 8);
          QDebug::~QDebug(aQStack_50);
          QDebug::~QDebug(aQStack_54);
          QDebug::~QDebug(aQStack_58);
        }
        QSharedPointer<_DependModuleInfo>::~QSharedPointer
                  ((QSharedPointer<_DependModuleInfo> *)&local_44);
        goto LAB_421e6538;
      }
    }
    local_3c = 1;
    local_38 = 0xfe;
    local_34 = "src/exesvc_svc.cpp";
    local_30 =
    "int ExeSvcControl::parseDependences(const QString&, const QList<spappframework::_ModuleInfo>&, QStringList&, QSharedPointer<_ResumeActivityInfo>&)"
    ;
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xfe);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"find");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
    QDebug::operator<<(pQVar1,"failed.");
    QDebug::~QDebug((QDebug *)&local_44);
  }
  uVar8 = 0xffffffff;
LAB_421e6584:
  AutoPrint::~AutoPrint(aAStack_4c);
  return uVar8;
LAB_421e6212:
  iVar4 = iVar4 + 1;
  goto LAB_421e61c0;
}
