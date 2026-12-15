// 功能：InfoModuleImpl：检查 ModuleReady。
// 名称：checkModuleReady
// 地址：0x42099594
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::checkModuleReady(QStringList const&) */

undefined4 InfoModuleImpl::checkModuleReady(QStringList *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  RefCount *local_44;
  QDebug aQStack_40 [4];
  QStringList aQStack_3c [4];
  int local_38;
  undefined4 *local_34;
  undefined4 *puStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QForeachContainer<QStringList>::QForeachContainer(aQStack_3c);
  for (; (local_38 == 0 && (local_34 != puStack_30)); local_34 = local_34 + 1) {
    local_44 = (RefCount *)*local_34;
    local_38 = local_38 + 1;
    QtPrivate::RefCount::ref(local_44);
    for (; local_38 != 0; local_38 = local_38 + -1) {
      iVar1 = QtPrivate::QStringList_contains(param_1 + 0xc,(QString *)&local_44,1);
      if (iVar1 == 0) {
        local_2c = 1;
        uStack_28 = 0x82;
        local_24 = "infomoduleimpl.cpp";
        local_20 = "bool InfoModuleImpl::checkModuleReady(const QStringList&)";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[InfoModuleImpl]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_44);
        QDebug::operator<<(pQVar2,"is not ready.");
        QDebug::~QDebug(aQStack_40);
        QString::~QString((QString *)&local_44);
        QList<QString>::~QList((QList<QString> *)aQStack_3c);
        return 0;
      }
    }
    QString::~QString((QString *)&local_44);
  }
  local_38 = local_38 + 1;
  QList<QString>::~QList((QList<QString> *)aQStack_3c);
  return 1;
}
