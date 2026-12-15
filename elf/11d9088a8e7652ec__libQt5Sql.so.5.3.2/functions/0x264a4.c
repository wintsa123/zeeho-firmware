// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QSqlQuery::driver、QSqlDatabase::driver、QSqlDatabase::QSqlDatabase、QSqlQuery::QSqlQuery、QSqlQuery::~QSqlQuery，操作全局量 LAB_00026588，根据条件分支处理，包含循环遍历。
// 名称：FUN_000264a4
// 地址：0x264a4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_000264a4(int param_1,QString *param_2,int param_3,QSqlRecord *param_4,QSqlRecord *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QSqlDatabase *this;
  QSqlQuery *this_00;
  QSqlQuery aQStack_3c [4];
  QSqlDatabase aQStack_38 [20];

  if (*(int *)(*(int *)param_2 + 4) == 0) {
    return 0;
  }
  this_00 = (QSqlQuery *)(param_1 + 400);
  this = (QSqlDatabase *)(param_1 + 0x17c);
  iVar1 = QSqlQuery::driver(this_00);
  iVar2 = QSqlDatabase::driver(this);
  if (iVar1 != iVar2) {
    QSqlDatabase::QSqlDatabase(aQStack_38,this);
    QSqlQuery::QSqlQuery(aQStack_3c,aQStack_38);
    QSqlQuery::operator=(this_00,aQStack_3c);
    QSqlQuery::~QSqlQuery(aQStack_3c);
    QSqlDatabase::~QSqlDatabase(aQStack_38);
  }
  piVar3 = (int *)QSqlDatabase::driver(this);
  iVar1 = (**(code **)(*piVar3 + 0x5c))(piVar3,9);
  if (iVar1 != 0) {
    piVar3 = (int *)QSqlQuery::result((QSqlQuery *)(param_1 + 0x58));
    (**(code **)(*piVar3 + 0x70))();
  }
  if (param_3 == 0) {
    iVar1 = QSqlQuery::exec(this_00,param_2);
  }
  else {
    QSqlQuery::lastQuery((QSqlQuery *)aQStack_38);
    iVar1 = operator==((QString *)aQStack_38,param_2);
    FUN_0001f4a6((QSqlQuery *)aQStack_38);
    if ((iVar1 == 0) && (iVar1 = QSqlQuery::prepare(this_00,param_2), iVar1 == 0))
    goto LAB_00026588;
    for (iVar1 = 0; iVar2 = QSqlRecord::count(param_4), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      iVar2 = QSqlRecord::isGenerated(param_4,iVar1);
      if (iVar2 != 0) {
        QSqlRecord::value((QSqlRecord *)aQStack_38,(int)param_4);
        QSqlQuery::addBindValue(this_00,(QSqlQuery *)aQStack_38,1);
        QVariant::~QVariant((QVariant *)aQStack_38);
      }
    }
    for (iVar1 = 0; iVar2 = QSqlRecord::count(param_5), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      iVar2 = QSqlRecord::isGenerated(param_5,iVar1);
      if ((iVar2 != 0) && (iVar2 = QSqlRecord::isNull(param_5,iVar1), iVar2 == 0)) {
        QSqlRecord::value((QSqlRecord *)aQStack_38,(int)param_5);
        QSqlQuery::addBindValue(this_00,(QSqlQuery *)aQStack_38,1);
        QVariant::~QVariant((QVariant *)aQStack_38);
      }
    }
    iVar1 = QSqlQuery::exec(this_00);
  }
  if (iVar1 != 0) {
    return 1;
  }
LAB_00026588:
  QSqlQuery::lastError((QSqlQuery *)aQStack_38);
  QSqlError::operator=((QSqlError *)(param_1 + 0x5c),(QSqlError *)aQStack_38);
  QSqlError::~QSqlError((QSqlError *)aQStack_38);
  return 0;
}
