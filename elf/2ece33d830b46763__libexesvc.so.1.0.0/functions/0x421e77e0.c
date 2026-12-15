// 功能：ExeSvcControl::_checkServiceState：遍历待检查服务名列表，用 property_get(<服务名>,“stopped”) 读取属性并与 “running” 比较，运行中的服务输出日志并从列表中删除，最后返回列表是否已空(所有服务均已运行)。反编译中循环列表与参数列表的别名关系不够清晰。
// 名称：_checkServiceState
// 地址：0x421e77e0
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* ExeSvcControl::_checkServiceState(QStringList&) */

bool __thiscall ExeSvcControl::_checkServiceState(ExeSvcControl *this,QStringList *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QString *pQVar3;
  int iVar4;
  QByteArray aQStack_54 [4];
  QList aQStack_50 [4];
  QDebug aQStack_4c [4];
  char local_48 [12];
  int local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  QByteArray::QByteArray(aQStack_54,"running",-1);
  QList<QString>::QList(aQStack_50);
  for (iVar4 = 0; iVar1 = QList<QString>::size((QList<QString> *)aQStack_50), iVar4 < iVar1;
      iVar4 = iVar4 + 1) {
    local_48[0] = '0';
    QList<QString>::at((QList<QString> *)aQStack_50,iVar4);
    QString::toUtf8_helper((QString *)local_3c);
    QByteArray::detach((QByteArray *)local_3c);
    property_get(*(int *)(local_3c[0] + 0xc) + local_3c[0],local_48,"stopped");
    QByteArray::~QByteArray((QByteArray *)local_3c);
    iVar1 = qstrcmp(aQStack_54,local_48);
    if (iVar1 == 0) {
      local_3c[0] = 1;
      local_3c[1] = 0x2e6;
      local_34 = "src/exesvc_svc.cpp";
      local_30 = "bool ExeSvcControl::_checkServiceState(QStringList&)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[exeSVC]");
      pQVar3 = (QString *)QList<QString>::at((QList<QString> *)aQStack_50,iVar4);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,pQVar3);
      QDebug::operator<<(pQVar2,"is running");
      QDebug::~QDebug(aQStack_4c);
      pQVar3 = (QString *)QList<QString>::at((QList<QString> *)aQStack_50,iVar4);
      iVar1 = QList<QString>::indexOf((QList<QString> *)param_1,pQVar3,0);
      if ((-1 < iVar1) && (iVar1 < *(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8)))
      {
        QList<QString>::detach((QList<QString> *)param_1);
        QString::~QString((QString *)
                          (*(int *)param_1 + 0x10 + (*(int *)(*(int *)param_1 + 8) + iVar1) * 4));
        QListData::remove((int)param_1);
      }
    }
  }
  iVar4 = QList<QString>::size((QList<QString> *)param_1);
  QList<QString>::~QList((QList<QString> *)aQStack_50);
  QByteArray::~QByteArray(aQStack_54);
  return iVar4 < 1;
}
